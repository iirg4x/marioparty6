#ifndef REL_M699DLL_SCORE_DISPLAY_H
#define REL_M699DLL_SCORE_DISPLAY_H

#include "game/mg/score.h"

typedef struct M699ScoreItem {
    s32 value;
    s16 boxId;
    u8 unk_6[2]; /* No code names this field. */
    MGSCORE *score;
} M699ScoreItem;

#endif
