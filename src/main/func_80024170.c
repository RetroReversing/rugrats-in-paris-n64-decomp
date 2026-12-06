#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to triangleSignedAreaXYAlt (matched), with its names changed by decompdecomp */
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

/* Returns twice the signed area of triangle pointA, pointB, pointC projected onto the XY plane. */ f32 func_80024170(void *pointA, void *pointB, void *pointC) {
    f32 aX;
    f32 aY;
    f32 acX;
    f32 bX;
    f32 abY;

    bX = M2C_FIELD(pointB, f32 *, 0);
    aX = M2C_FIELD(pointA, f32 *, 0);
    aY = M2C_FIELD(pointA, f32 *, 4);
    acX = M2C_FIELD(pointC, f32 *, 0) - aX;
    abY = M2C_FIELD(pointB, f32 *, 4) - aY;
    return ((bX - aX) * (M2C_FIELD(pointC, f32 *, 4) - aY)) - (abY * acX);
}

