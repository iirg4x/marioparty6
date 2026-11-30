"""Regression coverage for SDK DWARF names and block-scope storage classes."""

import sys
import unittest
from pathlib import Path


sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
from cleanup_index import scan_sdk_debug_names


FSTLOAD = "src/dolphin/dvd/fstload.c"


class SdkDebugNamesTests(unittest.TestCase):
    def fstload_findings(self, declarations):
        source = (
            "void __fstLoad() {\n"
            "\tOSBootInfo* bootInfo;\n"
            "\tDVDDiskID* id;\n"
            "\tu8 idTmpBuf[sizeof(DVDDiskID) + 31];\n"
            f"{declarations}\n"
            "\tvoid* arenaHi;\n"
            "}\n"
        )
        sites = scan_sdk_debug_names({FSTLOAD: source})
        return [(site["category"], site["line"], site["detail"]) for site in sites]

    def test_reviewed_fstload_static_matches_block_17(self):
        self.assertEqual(self.fstload_findings("\tstatic DVDCommandBlock block;"), [])

    def test_static_named_like_a_dwarf_local_still_reports(self):
        self.assertEqual(
            self.fstload_findings("\tstatic DVDCommandBlock state;"),
            [("sdk-debug-name", 1, "__fstLoad: statics state are not Nintendo's; its debug info has block")],
        )

    def test_local_named_like_a_dwarf_static_still_reports(self):
        self.assertEqual(
            self.fstload_findings("\tlong block;"),
            [("sdk-debug-name", 1, "__fstLoad: locals block are not Nintendo's; its debug info has "
                                   "arenaHi, bootInfo, id, idTmpBuf, state")],
        )

    def test_both_scopes_match_independently(self):
        self.assertEqual(self.fstload_findings("\tstatic DVDCommandBlock block;\n\tlong state;"), [])


if __name__ == "__main__":
    unittest.main()
