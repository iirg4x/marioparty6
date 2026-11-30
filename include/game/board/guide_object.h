#ifndef _BOARD_GUIDE_OBJECT_H
#define _BOARD_GUIDE_OBJECT_H

#include "game/board/guide.h"

// Board object model system (linked from DOL)
MBMODELID mbObjCreate(int dataNum, const int *motFileTbl, BOOL animOffF);
int mbObjMotionShiftIDGet(MBMODELID modelId);
BOOL mbObjMotionEndCheck(MBMODELID modelId);
void mbObjMotionShiftSet(int modelId, int motNo, float start, float end, BOOL loopF);
void mbObjRotSet(int modelId, float rotX, float rotY, float rotZ);
void mbObjMtxGet(MBMODELID modelId, Mtx *mtx);
MBOBJMODEL *mbObjGet(MBMODELID modelId);

void mbObjFadeTexColorSet(int modelId, int r, int g, int b, float a);

BOOL mbPauseProcCheck(void);

#endif
