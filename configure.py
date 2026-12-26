#!/usr/bin/env python3
"""Split every binary with splat and write build.ninja.

Run with the project venv: .venv/bin/python configure.py [target ...]
Then run `ninja`, which rebuilds each binary and checks it against
config/checksums.sha1.
"""
import os
import shutil
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent
CONFIGS = ROOT / "config" / "splat"
MAIN = "slus_009.97"
CC_DEPS = "tools/cc.sh tools/aspsx_div.py include/include_asm.h include/labels.inc"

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
    return name, r.returncode, r.stdout + r.stderr


def main():
    names = sorted(p.stem if p.suffix == ".yaml" else p.name for p in CONFIGS.glob("*.yaml"))
    wanted = sys.argv[1:] or names
    unknown = set(wanted) - set(names)
    if unknown:
        sys.exit(f"Unknown target(s): {', '.join(sorted(unknown))}")
    (ROOT / "build").mkdir(exist_ok=True)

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
            f"build/{name}.undefined_funcs.txt build/{name}.undefined_syms.txt config/overlay_imports.ld\n"
            f"  script = build/{name}.ld\n  funcs = build/{name}.undefined_funcs.txt\n"
            f"  syms = build/{name}.undefined_syms.txt\n  map = {mapfile}\n"
            f"  extra = {'' if name == MAIN else '-T config/overlay_imports.ld'}\n"
            f"build {image}: bin build/{name}.elf\n"
            f"build build/{name}.ok: check {image} | config/checksums.sha1 tools/check.py\n"
        )
    # Only runs once every binary matches, so the published numbers are verified.
    out.append(f"build build/progress.ok: progress {' '.join(checks)} | tools/progress.py config/targets.json\n")
    (ROOT / "build.ninja").write_text("\n".join(out))
    print(f"Split {len(wanted)} target(s); now run ninja")


if __name__ == "__main__":
    main()
