#!/usr/bin/env python3
"""Report how much code has been decompiled. Usage: tools/progress.py [-a]

A function counts once it is written in C with no INCLUDE_ASM left for it. That is
only meaningful while `ninja` reports every binary OK. Sony library code is left out.
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SIZE = re.compile(r"^nonmatching (func_\w+), (0x[0-9A-F]+)", re.M)


def main():
    rows = []
    for folder in sorted(p for p in (ROOT / "asm").iterdir() if p.is_dir()):
        sizes, split = {}, set()
        for s in folder.rglob("*.s"):
            if {"matchings", "nonmatchings", "psyq"} & set(s.parts):  # psyq: Sony code, not ours to match
                continue
            found = {n: int(v, 16) for n, v in SIZE.findall(s.read_text())}
            sizes.update(found)
            if (ROOT / "src" / s.relative_to(ROOT / "asm")).with_suffix(".c").exists():
                split |= set(found)
        left = set()
        for c in (ROOT / "src" / folder.name).rglob("*.c"):
            left |= set(re.findall(r"INCLUDE_ASM\([^,]+,\s*(\w+)\)", c.read_text()))
        done = split - left
        rows.append((folder.name, len(done), len(sizes), sum(sizes[f] for f in done), sum(sizes.values())))
    if not rows:
        sys.exit("Nothing split yet; run configure.py")
    total = ("total", *(sum(r[i] for r in rows) for i in range(1, 5)))
    for name, fd, ft, bd, bt in [r for r in rows if r[1] or "-a" in sys.argv] + [total]:
        print(f"{name:12} {fd:5}/{ft:<5} functions  {bd:7}/{bt:<7} bytes  {100 * bd / bt:6.2f}%")


if __name__ == "__main__":
    main()
