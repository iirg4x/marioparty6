#ifndef REL_M620DLL_M620_H
#define REL_M620DLL_M620_H

#include "REL/minigame_positional_audio.h"
#include "game/object.h"

#ifdef __cplusplus
extern "C" {
#endif

struct M620PlayerWork;

/* Callback for an active camera without a camera motion. */
typedef void (*M620CameraCallback)(OMOBJ *object, u32 cameraMask, s32 entryIndex);

/* Camera state used by the camera controller and sequence callback. */
typedef struct M620CameraEntry {
    s32 active;
    s32 unk04; /* The game's code never reads this field. */
    s32 model;
    OM_CAMERA_VIEW view, previousView;
    Vec position, up, target;
    f32 fov, nearPlane, farPlane, aspect;
    f32 viewportX, viewportY, viewportWidth, viewportHeight;
    s32 phase, frameCount; /* Transition phase and elapsed frames within it. */
    u8 unk90[24]; /* No code names this field. */
} M620CameraEntry;

typedef struct M620CameraWork {
    u32 cameras;
    f32 shadowRadius, shadowFov;
    Vec shadowDirection;
    GXColor shadowColor;
    M620CameraCallback callback;
    M620CameraEntry entries[16];
} M620CameraWork;

/* Functions shared by the module's source files. */
float fn_1_473C(float start, float end);
float fn_1_4620(float start, float end, float factor);
float fn_1_47F0(HuVecF *start, HuVecF *end);
float fn_1_488C(Vec *first, Vec *second);
int fn_1_112C(void);
int fn_1_4384(int dataNum);
int fn_1_4408(int dataNum);
s32 fn_1_4510(s32 model, s32 dataNum);
int fn_1_FF54(void *value);
int fn_1_FFCC(void *value);
s32 fn_1_35E0(s32 effect, Vec *position);
s32 fn_1_516C(struct M620PlayerWork *work);
s32 fn_1_52CC(struct M620PlayerWork *work);
s32 fn_1_5724(struct M620PlayerWork *work);
s32 fn_1_5A50(struct M620PlayerWork *state);
s32 fn_1_B590(s32 playerIndex);
s32 fn_1_E6D0(s32 recordIndex, Vec *position, Vec *adjustedPosition);
s32 fn_1_FB8(s32 fileIndex);
s32 fn_1_FC0(void);
s32 fn_1_FD0(void);
void *fn_1_10118(u32 type, s32 id);
void fn_1_10D4(s32 playerIndex, s32 playerId, s32 winnerSlot);
void fn_1_110C(unsigned int playerIndex);
void fn_1_2E8(s16 mode, s16 state);
void fn_1_324(s16 checkValue, s16 frameNo);
void fn_1_4268(int effect, int handle, Vec *position, int panEnabled,
               int volumeEnabled);
void fn_1_42B4(unsigned int cameras, int effect, int handle, HuVecF *position,
               int panEnabled, int volumeEnabled);
void fn_1_432C(void);
void fn_1_4B70(OMOBJ *object);
void fn_1_4BD0(OMOBJ *object);
void fn_1_4C98(void *state);
void fn_1_4D68(OMOBJ *object);
void fn_1_502C(OMOBJ *object);
void fn_1_5B60(OMOBJ *object);
void fn_1_5C68(OMOBJ *object);
void fn_1_5C8(s16 mode, s16 state);
void fn_1_5CC4(struct M620PlayerWork *actor);
void fn_1_5CEC(OMOBJ *object);
void fn_1_6314(struct M620PlayerWork *actor);
void fn_1_638(s16 mode, s16 state);
void fn_1_63A0(s32 playerIndex, HuVecF *position);
void fn_1_6434(s32 player);
void fn_1_684(s16 checkValue, s16 frameNo);
void fn_1_708(s16 checkValue, s16 frameNo);
void fn_1_9E0(s16 checkValue, s16 frameNo);
void fn_1_AB8(s16 mode, s16 state);
void fn_1_AF0(s16 mode, s16 frameNo);
void fn_1_B24(void);
void fn_1_B48C(s32 playerIndex);
void fn_1_DD18(const Vec *origin, f32 radius, s32 count);
void fn_1_E1F4(const Vec *origin, f32 radius, s32 count);
void fn_1_E640(s32 index, const Vec *position);
void fn_1_EB28(s32 recordIndex, f32 amount);
void fn_1_EFF4(s32 playerIndex, s32 points);
void fn_1_F180(OMOBJ *obj);

s32 fn_1_27B0(u32 cameras);
s32 fn_1_B4D8(void);
s32 fn_1_B7C4(void);
s32 fn_1_F0B4(s32 playerIndex);
void fn_1_117C(OMOBJMAN *manager);
void fn_1_1244(OMOBJMAN *manager, Vec *position,
    Vec *target, GXColor *color);
void fn_1_13A4(void);
void fn_1_192C(OMOBJMAN *manager, u32 cameras, f32 fov, f32 nearPlane,
               f32 farPlane, f32 shadowRadius, OM_CAMERA_VIEW *view);
void fn_1_2320(Vec *direction, Vec *target, f32 fov, f32 radius);
void fn_1_2D7C(HUPROCESS *process, void *audioConfig);
void fn_1_24F4(M620CameraCallback callback);
s32 fn_1_3130(Vec *object);
s32 fn_1_3350(Vec *object);
void fn_1_26F8(u32 cameras, void *motionData);
void fn_1_49F8(Vec *start, Vec *end, f32 amount, Vec *result);
void fn_1_4A50(HUPROCESS *manager);
void fn_1_4B4C(void);
void fn_1_64A8(HUPROCESS *process);
void fn_1_65C0(void);
void fn_1_B7D4(HUPROCESS *managerProcess);
void fn_1_ECB4(OMOBJMAN *manager);
void fn_1_ED3C(void);
void fn_1_F070(void);
void fn_1_F0F4(OMOBJMAN *objectManager);
void fn_1_F17C(void);

#ifdef __cplusplus
}
#endif

#endif
