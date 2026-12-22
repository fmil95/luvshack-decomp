#!/usr/bin/env python3
"""Check built binaries against config/checksums.sha1."""
import hashlib
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
want = {}
for line in (ROOT / "config" / "checksums.sha1").read_text().splitlines():
    digest, path = line.split(None, 1)
    want[Path(path).name.lower()] = (digest, path)

bad = False
for arg in sys.argv[1:]:
    data = Path(arg).read_bytes()
    digest, original = want[Path(arg).name.lower()]
    if hashlib.sha1(data).hexdigest() == digest:
        print(f"OK {arg}")
        continue
    bad = True
    ref = (ROOT / original).read_bytes()
    at = next((i for i, (a, b) in enumerate(zip(data, ref)) if a != b), min(len(data), len(ref)))
    print(f"MISMATCH {arg}: size {len(data):#x} vs {len(ref):#x}, first difference at {at:#x}")
sys.exit(bad)
