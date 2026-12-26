#!/usr/bin/env python3
"""What maspsx does not do like the original assembler and linker. Filter: stdin to stdout.

Divisions: GCC 2.95 emits a division with a $0 destination, then reads mfhi/mflo itself and
adds its own zero check. The original ASPSX still expanded that form in full,
ending in `mflo $0`. maspsx leaves it alone, so it is done here first, with the `nop` that a
division needs right after one of its operands is loaded.

Uninitialised variables: the original aligned them to 8 bytes at most. maspsx aligns the ones over
8 bytes to 16, so they are laid out here instead, in the order the compiler declares them.
"""
import re
import sys

DIV = re.compile(r"^\s*(divu?)\s+\$0,(\$\w+),(\$\w+)\s*$")

LOAD = re.compile(r"^\s*l(?:w|h|hu|b|bu)\s+(\$\w+),")

COMM = re.compile(r"^\s*\.comm\s+(\w+),(\d+)\s*$")


def expand(text):
    out = []
    bss = []
    loaded = None
    for n, line in enumerate(text.splitlines()):
        m = COMM.match(line)
        if m:
            size = int(m[2])
            align = 0 if size == 1 else 1 if size == 2 else 2 if size <= 4 else 3
            bss += [f"\t.align\t{align}", f"\t.globl\t{m[1]}", f"{m[1]}:", f"\t.space\t{size}"]
            continue
        m = DIV.match(line)
        if not m:
            out.append(line)
            load = LOAD.match(line)
            if load:
                loaded = load[1]
            elif line.strip() and not line.lstrip().startswith((".", "#")):
                loaded = None
            continue
        op, a, b = m.groups()
        out += ["\t.set\tnoreorder", "\t.set\tnoat"]
        if loaded in (a, b):
            out.append("\tnop")
        out += [f"\t{op}\t$0,{a},{b}",
                f"\tbnez\t{b},.Ldivnz_{n}", "\tnop", "\t.word\t0x0007000D", f".Ldivnz_{n}:"]
        if op == "div":
            out += ["\taddiu\t$at,$0,-1", f"\tbne\t{b},$at,.Ldivok_{n}", "\tlui\t$at,0x8000",
                    f"\tbne\t{a},$at,.Ldivok_{n}", "\tnop", "\t.word\t0x0006000D", f".Ldivok_{n}:"]
        out += ["\tmflo\t$0", "\t.set\tat", "\t.set\treorder"]
    if bss:
        out += ["\t.section\t.bss", *bss]
    return "\n".join(out) + "\n"


if __name__ == "__main__":
    sys.stdout.write(expand(sys.stdin.read()))
