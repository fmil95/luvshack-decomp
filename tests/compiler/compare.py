#!/usr/bin/env python3
"""Compile funcs.c with candidate compilers and compare against the original code.

  compare.py                 score every combination
  compare.py -v CC FLAGS VER show differing functions side by side
"""
import os
import re
import struct
import subprocess
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor
from itertools import product
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from aspsx_fixes import expand  # noqa: E402

TARGETS = {  # function: binary
    "func_800C3724": "RODEO", "func_800C524C": "BEEFCAKE", "func_80018570": None,
    "func_800C305C": "RODEO", "func_800D1AB0": "ROUNDUP", "func_800C56F0": "ANAL",
    "func_80015CC0": None, "func_8001580C": None, "func_800134BC": None,
    "func_800C3390": "WHACK", "func_8001015C_": None, "func_800C3BC4": "RODEO",
    "func_800C4594": "SODA", "func_800C6364": "TUGOWAR",
}
MASK = {"R_MIPS_26": 0xFC000000, "R_MIPS_HI16": 0xFFFF0000, "R_MIPS_LO16": 0xFFFF0000}
VERSIONS = ["2.34", "2.56", "2.67", "2.77", "2.79", "2.81", "2.86"]


def original(name, count):
    binary, addr = TARGETS[name], int(name[5:13], 16)
    if binary:
        data, off = (ROOT / f"orig/OVERLAY/{binary}.OVL").read_bytes(), addr - 0x800C04B0
    else:
        data, off = (ROOT / "orig/SLUS_009.97").read_bytes(), addr - 0x80010000 + 0x800
    return struct.unpack_from(f"<{count}I", data, off)


def run(cmd, data):
    return subprocess.run(cmd, input=data, capture_output=True, check=True).stdout


def cc1(cc, flags):
    src = run(["mipsel-linux-gnu-cpp", "-P", str(HERE / "funcs.c")], b"")
    return run([str(ROOT / f"tools/compilers/gcc-{cc}/cc1"), "-quiet", *flags.split(), "-mips1",
                "-mcpu=3000", "-mgas", "-msoft-float",
                *(["-fstrict-aliasing"] if cc >= "2.95" else []), "-o", "/dev/stdout"], src)


def assemble(asm, version, extra=()):
    (ROOT / "build/compiler_test").mkdir(parents=True, exist_ok=True)
    fd, name = tempfile.mkstemp(suffix=".o", dir=ROOT / "build/compiler_test")
    os.close(fd)
    obj = Path(name)
    run([sys.executable, str(ROOT / "tools/maspsx/maspsx.py"), f"--aspsx-version={version}", *extra,
         "--run-assembler", "-EL", "-march=r3000", "-mtune=r3000", "-no-pad-sections", "-O1", "-G0",
         "-o", str(obj)], asm)
    dump = subprocess.run(["mipsel-linux-gnu-objdump", "-drz", str(obj)], capture_output=True, text=True).stdout
    obj.unlink()
    funcs, cur = {}, None
    for line in dump.splitlines():
        if m := re.match(r"\w+ <(\w+)>:", line):
            cur = funcs.setdefault(m[1], [])
        elif m := re.match(r"\s+\w+:\t(\w{8}) \t(.*)", line):
            cur.append([int(m[1], 16), 0xFFFFFFFF, m[2]])
        elif (m := re.search(r"(R_MIPS_\w+)", line)) and cur:
            cur[-1][1] = MASK.get(m[1], 0xFFFFFFFF)
    return funcs


def matches(name, code):
    ref = original(name, len(code))
    return all((a ^ b) & mask == 0 for (a, mask, _), b in zip(code, ref))


def score(cc, flags, version, extra=("--expand-div",)):
    try:
        funcs = assemble(expand(cc1(cc, flags).decode()).encode(), version, extra)
    except subprocess.CalledProcessError as e:
        return None, e.stderr.decode()[-300:]
    return {n: matches(n, c) for n, c in funcs.items() if n in TARGETS}, funcs


def main():
    if len(sys.argv) > 2 and sys.argv[1] == "-v":
        res, funcs = score(*sys.argv[2:5])
        if res is None:
            sys.exit(funcs)
        for name, ok in res.items():
            print(("OK   " if ok else "DIFF ") + name)
            if not ok:
                code = funcs[name]
                raw = struct.pack(f"<{len(code)+6}I", *original(name, len(code) + 6))
                tmp = ROOT / "build/compiler_test/ref.bin"
                tmp.write_bytes(raw)
                ref = subprocess.run(["mipsel-linux-gnu-objdump", "-D", "-z", "-b", "binary", "-m", "mips:3000", "-EL",
                                      str(tmp)], capture_output=True, text=True).stdout
                ref = re.findall(r"^\s+\w+:\t\w{8} \t(.*)", ref, re.M)
                for i, r in enumerate(ref):
                    c = code[i][2] if i < len(code) else ""
                    print(f"   {r:36} | {c}".replace("\t", " "))
        return
    ccs = sorted(p.name[4:] for p in (ROOT / "tools/compilers").glob("gcc-*"))
    jobs = list(product(ccs, ["-O1 -G0", "-O2 -G0", "-O3 -G0", "-O2 -G8"], ["2.34", "2.56", "2.77", "2.86"]))
    with ThreadPoolExecutor(6) as pool:
        results = list(pool.map(lambda j: score(*j)[0], jobs))
    for (cc, flags, ver), res in sorted(zip(jobs, results), key=lambda x: -sum((x[1] or {}).values())):
        if res is None:
            print(f"error  gcc-{cc} {flags} aspsx {ver}")
            continue
        print(f"{sum(res.values()):2}/{len(res)}  gcc-{cc:10} {flags:8} aspsx {ver}  misses:",
              " ".join(n[5:] for n, ok in res.items() if not ok))


if __name__ == "__main__":
    main()
