#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern struct { f32 value; } gEffectOrigin;
extern f32 gEffectOriginY;
extern f32 gEffectOriginZ;
extern f32 gEffectTargetPosX;
extern f32 gEffectTargetPosY;
extern f32 gEffectTargetPosZ;

/* Moves the effect origin and its shift each frame by a 1/24th step toward the new positions. */ void func_800097EC(void *prevPos, void *pos, void *prevShift, void *shift) {
    gEffectOrigin.value += (M2C_FIELD(pos, f32 *, 0) - M2C_FIELD(prevPos, f32 *, 0)) / 24.0f;
    gEffectOriginY += (M2C_FIELD(pos, f32 *, 4) - M2C_FIELD(prevPos, f32 *, 4)) / 24.0f;
    gEffectOriginZ += (M2C_FIELD(pos, f32 *, 8) - M2C_FIELD(prevPos, f32 *, 8)) / 24.0f;
    gEffectTargetPosX += (M2C_FIELD(shift, f32 *, 0) - M2C_FIELD(prevShift, f32 *, 0)) / 24.0f;
    gEffectTargetPosY += (M2C_FIELD(shift, f32 *, 4) - M2C_FIELD(prevShift, f32 *, 4)) / 24.0f;
    gEffectTargetPosZ += (M2C_FIELD(shift, f32 *, 8) - M2C_FIELD(prevShift, f32 *, 8)) / 24.0f;
}

