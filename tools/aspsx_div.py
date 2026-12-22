#!/usr/bin/env python3
"""Expand `div $0,a,b` the way the original assembler did. Filter: stdin to stdout.

GCC 2.95 emits a division with a $0 destination, then reads mfhi/mflo itself and
adds its own zero check. The original ASPSX still expanded that form in full,
ending in `mflo $0`. maspsx leaves it alone, so it is done here first.
"""
import re
import sys

DIV = re.compile(r"^\s*(divu?)\s+\$0,(\$\w+),(\$\w+)\s*$")


def expand(text):
    out = []
    for n, line in enumerate(text.splitlines()):
        m = DIV.match(line)
        if not m:
            out.append(line)
            continue
        op, a, b = m.groups()
        out += ["\t.set\tnoreorder", "\t.set\tnoat", f"\t{op}\t$0,{a},{b}",
                f"\tbnez\t{b},.Ldivnz_{n}", "\tnop", "\t.word\t0x0007000D", f".Ldivnz_{n}:"]
        if op == "div":
            out += ["\taddiu\t$at,$0,-1", f"\tbne\t{b},$at,.Ldivok_{n}", "\tlui\t$at,0x8000",
                    f"\tbne\t{a},$at,.Ldivok_{n}", "\tnop", "\t.word\t0x0006000D", f".Ldivok_{n}:"]
        out += ["\tmflo\t$0", "\t.set\tat", "\t.set\treorder"]
    return "\n".join(out) + "\n"


if __name__ == "__main__":
    sys.stdout.write(expand(sys.stdin.read()))
