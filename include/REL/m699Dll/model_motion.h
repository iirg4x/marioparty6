#ifndef REL_M699DLL_MODEL_MOTION_H
#define REL_M699DLL_MODEL_MOTION_H

#include "dolphin/mtx.h"

typedef struct M699MotionSequence M699MotionSequence;

typedef struct {
    u8 unk_0[0x7C]; /* No code names this field. */
    Vec position;
    Vec velocity;
    f32 turnAngle;
    f32 rotationY;
    f32 rotationZ;
    u8 unk_A0[0x10]; /* No code names this field. */
    s32 motion;
} M699PropState;

/* Model animation and transform state used by the render callback. */
typedef struct {
    u8 unk_0[0x7C]; /* No code names this field. */
    Vec position;
    u8 unk_88[0xC]; /* No code names this field. */
    Vec rotation;
    u8 unk_A0[0x10]; /* No code names this field. */
    s32 motionState;
    u8 unk_B4[0x70]; /* No code names this field. */
    s32 motionEnabled;
    u8 unk_128[0x168]; /* No code names this field. */
    s32 unk290; /* The game's code never reads this field. */
} M699MotionWork;

/* Motion state and sequence selection used by the controller. */
typedef struct M699MotionControllerWork {
    M699PropState pose;
    s32 unkB4; /* No code names this field. */
    u8 unk_B8[0x6C]; /* No code names this field. */
    s32 motionActive;
    u8 unk_128[0x160]; /* No code names this field. */
    M699MotionSequence *sequence;
    s32 dataIndex;
    s32 unk290; /* No code names this field. */
} M699MotionControllerWork;

#endif
