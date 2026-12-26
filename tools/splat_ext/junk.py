"""Leftover bytes between two files' sections.

The original linker did not clear the gaps it left for alignment, so they hold whatever was in
its buffer. They belong to no C file; the linker script puts them back from the user's disc.
"""

from pathlib import Path

from splat.segtypes.common.segment import CommonSegment
from splat.segtypes.linker_entry import LinkerEntry


class LinkerEntryJunk(LinkerEntry):
    def __init__(self, segment, data):
        super().__init__(segment, [], Path(), "junk", "junk", False)
        self.object_path = None
        self.data = data

    def emit_entry(self, linker_writer):
        for byte in self.data:
            linker_writer._writeln(f"BYTE(0x{byte:02X});")


class PSXSegJunk(CommonSegment):
    def get_linker_section_order(self):
        return ""

    def get_linker_section_linksection(self):
        return ""

    def scan(self, rom_bytes):
        self.data = rom_bytes[self.rom_start:self.rom_end]

    def get_linker_entries(self):
        return [LinkerEntryJunk(self, self.data)]
