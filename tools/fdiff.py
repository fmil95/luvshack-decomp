#!/usr/bin/env python3
"""Compare C functions with the original, ignoring shifts caused by other functions.

Usage: tools/fdiff.py src/score/score.c [FUNC ...]   (no FUNC: one line per function)
Branch targets and symbol names are compared too. `ninja` remains the final word.
"""
import difflib
import re
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
AS = ["mipsel-linux-gnu-as", "-EL", "-march=r3000", "-mtune=r3000", "-no-pad-sections", "-O1", "-G0",
      "-I", str(ROOT / "include"), "-I", str(ROOT)]


def linker_names():
    text = (ROOT / "config/overlay_imports.ld").read_text()
    return {m[1]: f"func_{m[2]}" for m in re.finditer(r"(__\w+) = 0x(\w+);", text)}


def rodata_symbol(ref):
    """Return a test for symbols that the splat config places in this C file's .rodata."""
    config = (ROOT / "config/splat" / f"{ref.parent.name}.yaml").read_text()
    vram = int(re.search(r"vram: (0x\w+)", config)[1], 16)
    base = int(re.search(r"vram: 0x\w+.*?\[?(?:start: )?(0x\w+)", config, re.S)[1], 16)
    marks = [(int(m[1], 16), ".rodata" in m[0]) for m in re.finditer(r"^ +- [\[{](?: start:)? ?(0x\w+).*$", config, re.M)]
    spans = [(vram + a - base, vram + b - base) for (a, ro), (b, _) in zip(marks, marks[1:]) if ro]
    return lambda sym: (m := re.fullmatch(r"D_(\w{8})", sym)) and any(a <= int(m[1], 16) < b for a, b in spans)


def functions(obj, names, is_rodata):
    dump = subprocess.run(["mipsel-linux-gnu-objdump", "-drz", "--no-show-raw-insn", str(obj)],
                          check=True, capture_output=True, text=True).stdout
    funcs, cur, base = {}, None, 0
    for line in dump.splitlines():
        if m := re.match(r"(\w+) <(func_\w+|\w+)>:", line):
            if m[2].startswith("func_"):
                cur, base = funcs.setdefault(m[2], []), int(m[1], 16)
        elif (m := re.match(r"\s+\w+:\t(.*)", line)) and cur is not None and "R_MIPS" not in line:
            text = re.sub(r"\b([0-9a-f]+) <.*>", lambda t: f"+{int(t[1], 16) - base:x}", m[1])
            cur.append(text.replace("\t", " "))
        elif (m := re.search(r"R_MIPS_(\w+)\s+(\S+)", line)) and cur:
            kind, sym = m.groups()
            if kind == "26" and sym == ".text":
                continue
            if m := re.fullmatch(r"\.L(\w{8})", sym):  # local label, exported for a jump table
                start = int(list(funcs)[-1][5:], 16)
                cur[-1] = re.sub(r"\+-?[0-9a-f]+$", f"+{int(m[1], 16) - start:x}", cur[-1])
                continue
            sym = names.get(sym, sym)
            if sym.startswith((".rodata", "jtbl_")) or is_rodata(sym):
                sym, cur[-1] = "RODATA", re.sub(r"[,]-?\w+$", ",", cur[-1])
            cur[-1] = re.sub(r" \+-?[0-9a-f]+$", "", cur[-1]) + f" [{sym}]"
    return funcs


def main():
    if len(sys.argv) < 2:
        sys.exit(__doc__)
    src = Path(sys.argv[1]).resolve()
    ref = (ROOT / "asm" / src.relative_to(ROOT / "src")).with_suffix(".s")
    names = linker_names()
    with tempfile.TemporaryDirectory() as tmp:
        mine, orig = Path(tmp) / "c.o", Path(tmp) / "ref.o"
        r = subprocess.run([str(ROOT / "tools/cc.sh"), str(src), str(mine)], capture_output=True, text=True)
        if r.returncode:
            sys.exit(r.stderr)
        subprocess.run([*AS, "-o", str(orig), str(ref)], check=True, capture_output=True)
        ro = rodata_symbol(ref)
        a, b = functions(orig, names, ro), functions(mine, names, ro)
    wanted = sys.argv[2:]
    for f in wanted or a:
        if f not in b:
            continue
        same = a[f] == b[f]
        ops = [o for o in difflib.SequenceMatcher(None, a[f], b[f], False).get_opcodes() if o[0] != "equal"]
        print(f"{'OK  ' if same else 'DIFF'} {f}  original {len(a[f])}, mine {len(b[f])}, differing blocks {len(ops)}")
        if wanted and not same:
            for _, i, i2, j, j2 in ops:
                for k in range(max(i2 - i, j2 - j)):
                    left = f"{i + k:4} {a[f][i + k]}" if i + k < i2 else ""
                    right = f"{j + k:4} {b[f][j + k]}" if j + k < j2 else ""
                    print(f"  {left:44} | {right}")
                print("  --")


if __name__ == "__main__":
    main()
