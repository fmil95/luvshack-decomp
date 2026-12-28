#!/usr/bin/env python3
"""Split every binary with splat and write build.ninja.

Run with the project venv: .venv/bin/python configure.py [target ...]
Then run `ninja`, which rebuilds each binary and checks it against
config/checksums.sha1.
"""
import os
import shutil
import struct
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent
CONFIGS = ROOT / "config" / "splat"
MAIN = "slus_009.97"
OVERLAY_VRAM = 0x800C04B0
MAIN_VRAM = 0x8000F800  # where the start of the file would be: its 0x800 byte header is not loaded
CC_DEPS = "tools/cc.sh tools/aspsx_fixes.py include/include_asm.h include/labels.inc"

RULES = """\
rule as
  command = mipsel-linux-gnu-as -EL -march=r3000 -mtune=r3000 -mabi=32 -no-pad-sections -O1 -G0 -I include -I . -o $out $in
  description = AS $in
rule cc
  command = tools/cc.sh $in $out $out.d
  depfile = $out.d
  deps = gcc
  description = CC $in
rule ld
  command = mipsel-linux-gnu-ld -EL -nostdlib --no-check-sections --emit-relocs -T $script -T $funcs -T $syms $extra -Map $map -o $out
  description = LD $out
rule bin
  command = mipsel-linux-gnu-objcopy -O binary $in $out
  description = BIN $out
rule check
  command = python3 tools/check.py $in && touch $out
  description = CHECK $in
rule progress
  command = python3 tools/progress.py --write && touch $out
  description = PROGRESS

"""


def split(name):
    # Generated output only: src/ and config/ are never touched here.
    shutil.rmtree(ROOT / "asm" / name, ignore_errors=True)
    r = subprocess.run(
        [sys.executable, "-m", "splat", "split", f"config/splat/{name}.yaml"],
        cwd=ROOT, capture_output=True, text=True,
    )
    script = ROOT / "build" / f"{name}.ld"
    if name == MAIN and r.returncode == 0:
        # The variables of each file start at a multiple of 8. Its data and code, at one of 4.
        text = script.read_text()
        script.write_text(text.replace(".main_bss (NOLOAD) : SUBALIGN(4)", ".main_bss (NOLOAD) : SUBALIGN(8)"))
    return name, r.returncode, r.stdout + r.stderr


def extract_shapes():
    """Write movie shapes from the user's disc as C initializers. They stay out of Git."""
    binaries = {}
    for line in (ROOT / "config/shapes.txt").read_text().splitlines():
        if not line or line.startswith("#"):
            continue
        binary, symbol, count, *kind = line.split()
        if binary not in binaries:
            path = "orig/SLUS_009.97" if binary == MAIN else f"orig/OVERLAY/{binary.upper()}.OVL"
            binaries[binary] = (ROOT / path).read_bytes()
        start = int(symbol[2:], 16) - (MAIN_VRAM if binary == MAIN else OVERLAY_VRAM)
        if kind == ["bytes"]:
            data = binaries[binary][start:start + int(count)]
            text = "".join("    " + ", ".join(f"0x{b:02X}" for b in data[i:i + 8]) + ",\n"
                           for i in range(0, len(data), 8))
        else:
            rows = struct.iter_unpack("<i8h", binaries[binary][start:start + int(count) * 20])
            text = "".join(f"{{ {r[0]}, {{ {{ {r[1]}, {r[2]} }}, {{ {r[3]}, {r[4]} }}, {{ {r[5]}, {r[6]} }}, "
                           f"{{ {r[7]}, {r[8]} }} }} }},\n" for r in rows)
        out = ROOT / "assets" / binary / f"{symbol}.inc"
        if not out.exists() or out.read_text() != text:
            out.parent.mkdir(parents=True, exist_ok=True)
            out.write_text(text)


def main():
    names = sorted(p.stem if p.suffix == ".yaml" else p.name for p in CONFIGS.glob("*.yaml"))
    wanted = sys.argv[1:] or names
    unknown = set(wanted) - set(names)
    if unknown:
        sys.exit(f"Unknown target(s): {', '.join(sorted(unknown))}")
    (ROOT / "build").mkdir(exist_ok=True)
    extract_shapes()

    failed = False
    with ThreadPoolExecutor(max(1, (os.cpu_count() or 2) // 2)) as pool:
        for name, code, log in pool.map(split, wanted):
            if code:
                failed = True
                print(f"splat failed for {name}:\n{log[-2000:]}")
    if failed:
        sys.exit(1)

    out, checks = [RULES], []
    for name in names:
        # Functions still in assembly are pulled in by INCLUDE_ASM, not built directly.
        every = sorted((ROOT / "asm" / name).rglob("*.s"))
        if not every:
            continue
        parts = [s for s in every if {"nonmatchings", "matchings"} & set(s.parts)]
        # asm/NAME/x.s next to src/NAME/x.c is a reference disassembly of that C file.
        asm = [s for s in every if s not in parts
               and not (ROOT / "src" / s.relative_to(ROOT / "asm")).with_suffix(".c").exists()]
        included = " ".join(str(s.relative_to(ROOT)) for s in parts)
        objs = []
        for c in sorted((ROOT / "src" / name).rglob("*.c")):
            rel = c.relative_to(ROOT)
            obj = f"build/{rel.with_suffix('.o')}"
            out.append(f"build {obj}: cc {rel} | {CC_DEPS} {included}\n")
            objs.append(obj)
        for s in asm:
            rel = s.relative_to(ROOT)
            obj = f"build/{rel.with_suffix('.o')}"
            out.append(f"build {obj}: as {rel} | include/macro.inc\n")
            objs.append(obj)
        checks.append(f"build/{name}.ok")
        image = f"build/{name}" if name == MAIN else f"build/{name}.ovl"
        mapfile = f"build/{name}.map"
        out.append(
            f"build build/{name}.elf | {mapfile}: ld {' '.join(objs)} | build/{name}.ld "
            f"build/{name}.undefined_funcs.txt build/{name}.undefined_syms.txt "
            f"config/overlay_imports.ld config/exe_texts.ld\n"
            f"  script = build/{name}.ld\n  funcs = build/{name}.undefined_funcs.txt\n"
            f"  syms = build/{name}.undefined_syms.txt\n  map = {mapfile}\n"
            f"  extra = -T config/{'exe_texts' if name == MAIN else 'overlay_imports'}.ld\n"
            f"build {image}: bin build/{name}.elf\n"
            f"build build/{name}.ok: check {image} | config/checksums.sha1 tools/check.py\n"
        )
    # Only runs once every binary matches, so the published numbers are verified.
    out.append(f"build build/progress.ok: progress {' '.join(checks)} | tools/progress.py config/targets.json\n")
    (ROOT / "build.ninja").write_text("\n".join(out))
    print(f"Split {len(wanted)} target(s); now run ninja")


if __name__ == "__main__":
    main()
