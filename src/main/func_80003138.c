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

M2C_UNK setIdentityMtx(s32);                         /* extern */
M2C_UNK buildEulerMatrixReversed(s32, f32 *);                  /* extern */
f32 vec3Length(f32 *);                           /* extern */
f64 func_800536D0(f64, f64);                        /* extern */
extern f32 gEffectOriginX;
extern f32 gEffectOriginY;
extern f32 gEffectOriginZ;
extern f32 gEffectTargetX;
extern f32 gEffectTargetY;
extern f32 gEffectTargetZ;

/* Builds a rotation matrix that aims the effect origin at the target point, from pitch and yaw computed from the offset. */ void func_80003138(s32 mtx) {
    f32 angles[3];
    f32 delta[3];
    f32 temp_fv1;
    f64 horizDist;

    delta[1] = 0.0f;
    delta[0] = gEffectTargetX - gEffectOriginX;
    delta[2] = gEffectTargetZ - gEffectOriginZ;
    {    horizDist = (f64) vec3Length(delta);
    delta[1] = (gEffectTargetY - gEffectOriginY);
    angles[0] = -(f32) func_800536D0((f64) (gEffectTargetY - gEffectOriginY), horizDist);
    angles[1] = (f32) func_800536D0((f64) delta[0], (f64) delta[2]);
    angles[2] = 0;
    setIdentityMtx(mtx);
    buildEulerMatrixReversed(mtx, angles); }
}

