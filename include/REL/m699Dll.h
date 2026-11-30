/* Declares m699Dll's shared state; each file defines its own after its code. */
#ifndef M699DLL_H
#define M699DLL_H
#include "dolphin/types.h"
#include "game/object.h"
#include "REL/minigame_camera_fit.h"

/* Startup and sequence state (the startup file). */
extern OMOBJMAN *lbl_1_bss_188;
extern s32 lbl_1_bss_184;
extern s32 lbl_1_bss_180;
extern s32 lbl_1_bss_17C;
extern s32 lbl_1_bss_178;
extern s32 lbl_1_bss_16C;
extern s16 lbl_1_bss_15C[4];
extern s32 lbl_1_bss_140;

/* Engine object helpers: the asset slot tables and the sound, camera, fog, light and
 * root objects. */
extern s32 lbl_1_bss_190[80];
extern s32 lbl_1_bss_2D0[80];
extern OMOBJ *lbl_1_bss_410;
extern OMOBJ *lbl_1_bss_414;
extern OMOBJ *lbl_1_bss_418;
extern OMOBJ *lbl_1_bss_41C;
extern OMOBJ *lbl_1_bss_420;
void fn_1_12B8(OMOBJMAN *manager);
void fn_1_14E0(void);
void fn_1_24C4(s32 camera, Vec *direction, Vec *target, float fov, float radius);
void fn_1_2A48(HuVecF *direction);
Vec *fn_1_2A98(void);
float fn_1_4EC8(float start, float end, float factor);
float fn_1_4FE4(float start, float end);
float fn_1_5098(HuVecF *from, HuVecF *to);
float fn_1_5134(Vec *first, Vec *second);
float fn_1_5230(Vec *first, Vec *second);
void fn_1_1210(s32 index, s32 value14C, s32 value144);

/* Shared setup, sequence, camera, model, player and effect functions. */
Mtx *fn_1_14790(s32 index);
void *fn_1_14ACC(Vec *position, Vec *rotation);
Vec *fn_1_14778(s32 index);
void fn_1_26B4(void (*callback)(OMOBJ *object, u32 camera, s32 index));
void fn_1_FE6C(void);
s32 fn_1_14F80(void);
double fn_1_30DC(CameraFitParams *params, MinigameCameraFitSphere *spheres, s32 count, Vec *out);
s32 fn_1_4DB8(s32 model, s32 dataNum);
s32 fn_1_39D8(HuVecF *position);
void fn_1_18300(u32 playerIndex);
void fn_1_10E0(s32 value);
void fn_1_18038(Vec *position);
void fn_1_75C(f32 x, f32 y, f32 z, f32 w);
void fn_1_17EB0(Vec *position, Vec *previousPosition);
s32 fn_1_435C(s32 effect, HuVecF *position);
s32 fn_1_10C0(void);
s32 fn_1_10D0(void);
void *fn_1_14B68(Vec *position, f32 blend, Vec *rotation, void *targetObject);
void fn_1_1248(unsigned int player);
int fn_1_1268(void);
s32 fn_1_147A8(Vec *position, f32 heading, f32 angleLimit, f32 distanceLimit);
void fn_1_14D50(void *camera, s32 value);
void fn_1_14EB0(s32 score);
void fn_1_14E58(void *camera, void *target);
s32 fn_1_53F4(Vec *start, Vec *end, f32 gravity, f32 initialVerticalSpeed,
               Vec *velocity);
void fn_1_14DA8(void *camera, s32 value);
void fn_1_14E00(void *camera, s32 value);
void fn_1_62CC(OMOBJ *object);
void fn_1_5760(HUPROCESS *process);
void fn_1_FD3C(HUPROCESS *process);
s32 fn_1_1154(u32 id);
void fn_1_539C(Vec *start, Vec *end, f32 t, Vec *out);
#endif
