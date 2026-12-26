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


def keep_inlines(text, stripped, func):
    """Put back the bodies of the inline functions defined above func, as static inline.

    strip_other_fns.py removes them, and without them the calls are not inlined.
    """
    start = re.search(rf"^[^\n;]*\b{func}\([^;{{]*\)\s*\{{", text, re.M).start()
    for m in re.finditer(r"^((?:static )?inline )([^\n;]*?\b(\w+)\([^;{]*\))\s*\{.*?^\}", text[:start], re.M | re.S):
        head, name = m[1] + m[2], m[3]
        body = "static inline " + m[0][len(m[1]):]
        stripped = stripped.replace(head + ";", "@@INLINE@@", 1)
        # A prototype must agree that the function is static.
        stripped = re.sub(rf"^(?!static|extern|inline)(\w[^\n;]*\b{name}\([^;{{]*\);)", r"static \1", stripped, flags=re.M)
        stripped = stripped.replace("@@INLINE@@", body)
    return stripped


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
        ["mipsel-linux-gnu-cpp", "-P", "-undef", "-DPERMUTER", "-DNON_MATCHING", "-I", str(ROOT / "include"), "-I", str(ROOT / "assets"), str(src)],
        check=True, capture_output=True, text=True).stdout
    base.write_text("\n".join(l for l in text.splitlines() if l.strip() != ";") + "\n")
    subprocess.run([sys.executable, str(PERMUTER / "strip_other_fns.py"), str(base), func], check=True)
    base.write_text(keep_inlines(text, base.read_text(), func))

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
