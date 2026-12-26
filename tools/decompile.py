#!/usr/bin/env python3
"""Draft C for a function with m2c, using the types in its C file.

Usage: tools/decompile.py src/score/score.c func_800C19AC [m2c args]
The result is printed as a starting point. It is not matching code: check it with
tools/fdiff.py and `ninja`.
"""
import re
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent


def main():
    if len(sys.argv) < 3:
        sys.exit(__doc__)
    src, func, extra = Path(sys.argv[1]).resolve(), sys.argv[2], sys.argv[3:]
    rel = src.relative_to(ROOT / "src")
    ref = (ROOT / "asm" / rel).with_suffix(".s")
    if not src.exists() or not ref.exists():
        sys.exit(f"Need both {src} and {ref}; run configure.py {rel.parts[0]}")
    if not re.search(rf"^glabel {re.escape(func)}$", ref.read_text(), re.M):
        sys.exit(f"{func} not found in {ref.relative_to(ROOT)}")

    # PERMUTER makes INCLUDE_ASM expand to nothing, leaving plain C declarations.
    context = subprocess.run(
        ["mipsel-linux-gnu-cpp", "-P", "-undef", "-DPERMUTER", "-I", str(ROOT / "include"), "-I", str(ROOT / "assets"), str(src)],
        check=True, capture_output=True, text=True).stdout
    data = sorted((ROOT / "asm" / rel.parts[0] / "data").glob("*.s"))
    with tempfile.TemporaryDirectory() as tmp:
        ctx = Path(tmp) / "context.c"
        ctx.write_text("\n".join(line for line in context.splitlines() if line.strip() != ";") + "\n")
        return subprocess.run([sys.executable, str(ROOT / "tools/m2c/m2c.py"), "--target", "mipsel-gcc-c",
                               "--context", str(ctx), "-f", func, *extra, str(ref), *map(str, data)]).returncode


if __name__ == "__main__":
    sys.exit(main())
