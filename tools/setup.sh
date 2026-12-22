#!/usr/bin/env bash
# Set up Python tools, submodules and candidate compilers. Safe to re-run.
set -euo pipefail
cd "$(dirname "$0")/.."

for t in mipsel-linux-gnu-as mipsel-linux-gnu-ld mipsel-linux-gnu-objdump mipsel-linux-gnu-cpp; do
    command -v "$t" >/dev/null || { echo "Missing $t (Debian/Ubuntu: gcc-mipsel-linux-gnu)"; exit 1; }
done

git submodule update --init
[ -d .venv ] || python3 -m venv .venv
.venv/bin/pip install -q --retries 5 -r requirements.txt

base=https://github.com/decompals/old-gcc/releases/download/0.17
root=$PWD
while read -r sum file; do
    dir=tools/compilers/${file%.tar.gz}
    [ -x "$dir/cc1" ] && continue
    tmp=$(mktemp -d)
    curl -fsSL --retry 5 --retry-all-errors -o "$tmp/$file" "$base/$file"
    echo "$sum  $tmp/$file" | sha256sum -c --quiet
    mkdir -p "$dir"
    tar -xzf "$tmp/$file" -C "$root/$dir"
    rm -r "$tmp"
done < config/compilers.sha256
echo "Setup complete"
