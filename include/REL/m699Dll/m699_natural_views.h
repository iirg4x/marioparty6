#ifndef M699_NATURAL_VIEWS_H
#define M699_NATURAL_VIEWS_H

#include "dolphin/mtx.h"
#include "dolphin/types.h"
#include "game/object.h"
#include "REL/m699Dll/m699_work_record_prefix_v3.h"
#include "REL/m699Dll/collision.h"

void M699EffectObjectInit(OMOBJMAN *objectManager);

typedef void (*M699Callback)(void *work, void *arg);



void *fn_1_8BB4(M699CharacterWorkPrefix *work, void *camera, Vec *position, Vec *velocity);
void *fn_1_909C(M699CharacterWorkPrefix *work, void *camera, Vec *position, Vec *velocity);
void *fn_1_96F4(M699CharacterWorkPrefix *work, void *camera, Vec *position, Vec *velocity);

struct M699MotionCallbackView;
struct M699MotionEventView;
s32 fn_1_AA54(struct M699MotionCallbackView *motion, struct M699MotionEventView *event);


typedef struct M699SequenceWork {
    u8 otherFields[0x10];
    s32 gameTimeRemaining;
} M699SequenceWork;


typedef struct M699IndexWork {
    s32 values[40];
} M699IndexWork;

/* Collision actor fields used by the sweep test. */
typedef struct M699SweepActor {
    u32 flags;
    u32 mask;
    u32 state;
    u8 otherFields[0x18];
    void (*callback)(void *actor, void *bounds);
    Vec *position;
    Vec *motion;
    Vec previousPosition;
} M699SweepActor;

s32 fn_1_7864(OMOBJ *object);
void fn_1_83C0(M699CharacterWorkPrefix *work);
void fn_1_191B0(HUPROCESS *process);
void fn_1_19238(void);
void fn_1_1B5A0(s32 player, s32 points);
s32 fn_1_1B650(s32 index);
s32 fn_1_1B690(void);
void fn_1_1B6E4(HUPROCESS *objectManager);
void fn_1_1B76C(void);
void fn_1_5958(void);
void fn_1_597C(OMOBJ *object);
void fn_1_59CC(OMOBJ *argument);
Vec *fn_1_19080(const f32 *value);
void fn_1_190C8(f32 firstValue, f32 secondValue);

/* Module resource numbers and linked model creation. */
s32 fn_1_10B8(s32 resource);
s32 fn_1_4CB0(s32 dataNum);

#endif /* M699_NATURAL_VIEWS_H */
