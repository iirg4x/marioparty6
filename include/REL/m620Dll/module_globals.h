/* Shared globals used by the Trap Ease Artist module. */
#ifndef REL_M620DLL_MODULE_GLOBALS_H
#define REL_M620DLL_MODULE_GLOBALS_H

#include "game/object.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct M620ConfigurationPrefix {
    u32 header[8]; /* Flags and registration fields read by the collision manager. */
    Vec center; /* Center of the configured stage bounds. */
    f32 radiusX;
    f32 radiusZ;
    s32 direction;
} M620ConfigurationPrefix;

typedef struct M620ConfigurationBlock {
    M620ConfigurationPrefix prefix;
    u8 unk38[8]; /* No code names this field. */
} M620ConfigurationBlock;

extern M620ConfigurationBlock lbl_1_bss_338;
extern s32 lbl_1_bss_1B0[80];

extern OMOBJ *lbl_1_bss_2F4;
extern s32 lbl_1_bss_3A4;
extern OMOBJMAN *lbl_1_bss_6C;
extern s32 lbl_1_bss_68, lbl_1_bss_64, lbl_1_bss_60;
extern s32 lbl_1_bss_5C, lbl_1_bss_58, lbl_1_bss_54;
extern s32 lbl_1_bss_50, lbl_1_bss_4C, lbl_1_bss_48, lbl_1_bss_44;
extern s16 lbl_1_bss_3C[4], lbl_1_bss_34[4], lbl_1_bss_2C[4], lbl_1_bss_24[4];
extern f32 lbl_1_bss_20, lbl_1_bss_1C;

#ifdef __cplusplus
}
#endif

#endif
