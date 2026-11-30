"""Regression coverage for cast-shaped function parameter lists."""

import sys
import unittest
from pathlib import Path


sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
from cleanup_index import scan_source


class CastTests(unittest.TestCase):
    def test_parameter_lists_have_no_cast_operand(self):
        declarations = (
            "virtual void read(StickState *) = 0;",
            "void MinigameThreadOwner::setupObjects(OMOBJMAN *) {}",
            "void BoardView::run(void *) {}",
            "void (*initialize)(HU3D_PARTICLE_DATA *) = fn_1_35E4;",
            "s32 (*const entries[4])(M645CharacterSetupWork *) = {fn_1_FC04};",
            "DSError TRKInitializeMutex(void*) { return DS_NoError; }",
            "void read(StickState *) const;",
            "void read(StickState *) volatile;",
            "void read(StickState *);",
        )
        for source in declarations:
            with self.subTest(source=source):
                self.assertEqual(scan_source("fixture.cpp", source), [])

    def test_casts_with_the_same_type_shapes_still_report(self):
        expressions = (
            ("f((StickState *)p);", "typed-cast", "((StickState *)p)"),
            ("f((StickState *)0);", "typed-cast", "((StickState *)0)"),
            ("return (OMOBJMAN *)p;", "typed-cast", "(OMOBJMAN *)p"),
            ("return (void *)p;", "primitive-cast", "(void *)p"),
            ("return *(s32 *)p;", "deref-cast", "*(s32 *)p"),
            ("return (StickState *)(p + 0x10);", "cast-offset", "(StickState *)(p + 0x10)"),
            ("return ((StickState *)p)[i];", "cast-index", "((StickState *)p)[i]"),
            ("return (StickState *)0x1234;", "absolute-address", "(StickState *)0x1234"),
            ("if (flag) (void *)p;", "primitive-cast", "(void *)p"),
            ("#define READ_AS_STATE(p) (StickState *)(p)", "typed-cast", "(StickState *)(p)"),
            ("void (*initialize)(StickState *) = (Callback *)p;", "typed-cast", "(Callback *)p"),
            ("void *read(StickState *) { return (void *)p; }", "primitive-cast", "(void *)p"),
        )
        for source, category, snippet in expressions:
            with self.subTest(source=source):
                sites = scan_source("fixture.cpp", source)
                self.assertEqual([(site["category"], site["source"]) for site in sites], [(category, snippet)])

    def test_sizeof_type_and_sizeof_cast_keep_their_existing_behavior(self):
        self.assertEqual(scan_source("fixture.cpp", "return sizeof(StickState *);"), [])
        sites = scan_source("fixture.cpp", "return sizeof((StickState *)p);")
        self.assertEqual([(site["category"], site["source"]) for site in sites], [("typed-cast", "((StickState *)p)")])

    def test_cast_operand_can_be_a_c_identifier(self):
        sites = scan_source("fixture.c", "return (StickState *)throw();")
        self.assertEqual([(site["category"], site["source"]) for site in sites], [("typed-cast", "(StickState *)throw()")])


if __name__ == "__main__":
    unittest.main()
