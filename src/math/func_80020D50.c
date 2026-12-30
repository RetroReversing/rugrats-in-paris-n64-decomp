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

extern f64 gDoubleConst_1_0_ClampUnit;
extern f64 gDoubleConst_1_0_Clamp;
extern f64 gDoubleConst_1_0_ClampZ;

/* Clamps the x, y and z floats of a vector to the range 0 to 1. */ void func_80020D50(void *vec) {
    f32 x;
    f32 y;
    f32 z;

    x = M2C_FIELD(vec, f32 *, 0);
    if (gDoubleConst_1_0_ClampUnit < (f64) x) {
        M2C_FIELD(vec, f32 *, 0) = 1.0f;
    } else if (x < 0.0f) {
        M2C_FIELD(vec, f32 *, 0) = 0.0f;
    }
    y = M2C_FIELD(vec, f32 *, 4);
    if (gDoubleConst_1_0_Clamp < (f64) y) {
        M2C_FIELD(vec, f32 *, 4) = 1.0f;
    } else if (y < 0.0f) {
        M2C_FIELD(vec, f32 *, 4) = 0.0f;
    }
    z = M2C_FIELD(vec, f32 *, 8);
    if (gDoubleConst_1_0_ClampZ < (f64) z) {
        M2C_FIELD(vec, f32 *, 8) = 1.0f;
        return;
    }
    if (z < 0.0f) {
        M2C_FIELD(vec, f32 *, 8) = 0.0f;
    }
}

