#!/usr/bin/env python3
"""Extract the executable and overlays from the user's own PS1 disc image.

Usage: tools/extract.py ["path/to/Track 1.bin"]
Files go to orig/ and are checked against config/checksums.sha1.
"""
import argparse
import hashlib
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CHECKSUMS = ROOT / "config" / "checksums.sha1"
RAW_SECTOR = 2352
DATA_OFFSET = 24  # MODE2 form 1: sync, header, subheader
DATA_SIZE = 2048


class Disc:
    def __init__(self, path):
        self.f = open(path, "rb")
        head = self.f.read(16)
        if head[:12] != b"\x00" + b"\xff" * 10 + b"\x00" or head[15] != 2:
            raise ValueError(f"{path} is not a raw MODE2/2352 image")

    def read(self, lba, size):
        out = bytearray()
        for sector in range((size + DATA_SIZE - 1) // DATA_SIZE):
            self.f.seek((lba + sector) * RAW_SECTOR + DATA_OFFSET)
            chunk = self.f.read(DATA_SIZE)
            if len(chunk) != DATA_SIZE:
                raise ValueError(f"image ends early at sector {lba + sector}")
            out += chunk
        return bytes(out[:size])

    def files(self):
        pvd = self.read(16, DATA_SIZE)
        if pvd[1:6] != b"CD001":
            raise ValueError("no ISO 9660 filesystem found")
        lba, size = struct.unpack_from("<I", pvd, 158)[0], struct.unpack_from("<I", pvd, 166)[0]
        yield from self._walk(lba, size, "")

    def _walk(self, lba, size, prefix):
        data = self.read(lba, size)
        pos = 0
        while pos < len(data):
            length = data[pos]
            if length == 0:  # records never cross a sector
                pos = (pos // DATA_SIZE + 1) * DATA_SIZE
                continue
            rec = data[pos : pos + length]
            pos += length
            name = rec[33 : 33 + rec[32]]
            if name in (b"\x00", b"\x01"):
                continue
            name = prefix + name.decode("ascii").split(";")[0]
            flba, fsize = struct.unpack_from("<I", rec, 2)[0], struct.unpack_from("<I", rec, 10)[0]
            if rec[25] & 2:
                yield from self._walk(flba, fsize, name + "/")
            else:
                yield name, flba, fsize


def find_image():
    found = sorted(ROOT.glob("*Track 1*.bin"))
    if len(found) != 1:
        sys.exit("Pass the path to the disc's Track 1 .bin file.")
    return found[0]


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("image", nargs="?", type=Path)
    args = ap.parse_args()

    expected = {}
    for line in CHECKSUMS.read_text().splitlines():
        digest, path = line.split(None, 1)
        expected[path.removeprefix("orig/")] = digest

    disc = Disc(args.image or find_image())
    available = {name: (lba, size) for name, lba, size in disc.files()}
    bad = 0
    for name, digest in expected.items():
        if name not in available:
            print(f"MISSING  {name}")
            bad += 1
            continue
        data = disc.read(*available[name])
        if hashlib.sha1(data).hexdigest() != digest:
            print(f"BAD HASH {name}")
            bad += 1
            continue
        dest = ROOT / "orig" / name
        dest.parent.mkdir(parents=True, exist_ok=True)
        dest.write_bytes(data)
    if bad:
        sys.exit(f"{bad} file(s) failed; is this the USA release (SLUS-00997)?")
    print(f"Extracted and verified {len(expected)} files into orig/")


if __name__ == "__main__":
    main()
