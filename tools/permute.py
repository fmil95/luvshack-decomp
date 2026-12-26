#!/usr/bin/env python3
"""Set up and run decomp-permuter on one function.

Usage: .venv/bin/python tools/permute.py src/score/score.c func_800C1B04 [permuter args]
The C file must contain an attempt at the function. Results land in
nonmatchings/<function>/output-*; nothing in src/ is changed.
"""
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
PERMUTER = ROOT / "tools" / "decomp-permuter"


def main():
    if len(sys.argv) < 3:
        sys.exit(__doc__)
    src, func, extra = Path(sys.argv[1]), sys.argv[2], sys.argv[3:]
    target = src.resolve().relative_to(ROOT / "src").parts[0]
    # The reference disassembly holds every function, including ones already in C.
    ref = (ROOT / "asm" / src.resolve().relative_to(ROOT / "src")).with_suffix(".s")
    asm = re.search(rf"^glabel {func}\n.*?^endlabel {func}\n", ref.read_text(), re.M | re.S) if ref.exists() else None
    if not asm:
        sys.exit(f"{func} not found in {ref}; run configure.py {target}")

    work = ROOT / "nonmatchings" / func
    work.mkdir(parents=True, exist_ok=True)
    base = work / "base.c"
    text = subprocess.run(
        ["mipsel-linux-gnu-cpp", "-P", "-undef", "-DPERMUTER", "-I", str(ROOT / "include"), "-I", str(ROOT / "assets"), str(src)],
        check=True, capture_output=True, text=True).stdout
    base.write_text("\n".join(l for l in text.splitlines() if l.strip() != ";") + "\n")
    subprocess.run([sys.executable, str(PERMUTER / "strip_other_fns.py"), str(base), func], check=True)

    subprocess.run(
        ["mipsel-linux-gnu-as", "-EL", "-march=r3000", "-mtune=r3000", "-no-pad-sections", "-O1", "-G0",
         "-I", str(ROOT / "include"), "-I", str(ROOT), "-o", str(work / "target.o")],
        input=f'.include "macro.inc"\n.section .text\n.set noat\n.set noreorder\n{asm[0]}',
        text=True, check=True)
    script = work / "compile.sh"
    script.write_text(f'#!/usr/bin/env bash\nexec "{ROOT}/tools/cc.sh" "$1" -o "$3" 2>/dev/null\n')
    script.chmod(0o755)
    (work / "settings.toml").write_text(
        f'func_name = "{func}"\ncompiler_type = "gcc"\n'
        'objdump_command = "mipsel-linux-gnu-objdump -drz -m mips:3000"\n')
    return subprocess.run([sys.executable, str(PERMUTER / "permuter.py"), str(work), *extra]).returncode


if __name__ == "__main__":
    sys.exit(main())
