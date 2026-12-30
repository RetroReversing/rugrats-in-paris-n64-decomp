#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to triangleCrossX (matched), with its names changed by decompdecomp */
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

/* Returns the X component of the cross product (b - a) x (c - a) for triangle corners a, b, c. */ f32 func_800244CC(void *pA, void *pB, void *pC) {
    f32 aY;
    f32 aZ;
    f32 vY;
    f32 bY;
    f32 uZ;

    bY = M2C_FIELD(pB, f32 *, 4);
    aY = M2C_FIELD(pA, f32 *, 4);
    aZ = M2C_FIELD(pA, f32 *, 8);
    vY = M2C_FIELD(pC, f32 *, 4) - aY;
    uZ = M2C_FIELD(pB, f32 *, 8) - aZ;
    return ((bY - aY) * (M2C_FIELD(pC, f32 *, 8) - aZ)) - (uZ * vY);
}

