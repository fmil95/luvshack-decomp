#!/usr/bin/env bash
# Compile one C file the way the original game was built.
# Usage: cc.sh in.c out.o [depfile]   (or, for the permuter: cc.sh in.c -o out.o)
set -euo pipefail
root=$(cd "$(dirname "$0")/.." && pwd)
in=$1
[ "$2" = -o ] && shift
out=$2
dep=${3:-}
depflags=()
[ -n "$dep" ] && depflags=(-MMD -MF "$dep" -MT "$out")

mipsel-linux-gnu-cpp -P -undef -D__GNUC__=2 -Dmips -Dpsx -I "$root/include" -I "$root/assets" ${depflags[@]+"${depflags[@]}"} "$in" \
  | "$root/tools/compilers/gcc-2.95.2-psx/cc1" -quiet -O2 -G0 -mips1 -mcpu=3000 -mgas -msoft-float -fstrict-aliasing -o - \
  | python3 "$root/tools/aspsx_fixes.py" \
  | python3 "$root/tools/maspsx/maspsx.py" --aspsx-version=2.77 --expand-div --run-assembler \
      -EL -march=r3000 -mtune=r3000 -no-pad-sections -O1 -G0 -I "$root/include" -I "$root" -o "$out"
