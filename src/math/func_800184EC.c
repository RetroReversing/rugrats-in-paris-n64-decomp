#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to addPolarOffsetXZ (matched), with its names changed by decompdecomp */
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

float sinRad(float); /* matched callee */
float cosRad(float); /* matched callee */
/* Writes srcVec moved by distance along angleRad in the XZ plane into dstVec. */ void func_800184EC(f32 angleRad, s16 distance, void *srcVec, void *dstVec) {
    f32 distanceF;

    distanceF = (f32) distance;
    M2C_FIELD(dstVec, f32 *, 0) = (f32) (M2C_FIELD(srcVec, f32 *, 0) + (distanceF * cosRad(angleRad)));
    M2C_FIELD(dstVec, f32 *, 8) = (f32) (M2C_FIELD(srcVec, f32 *, 8) + (distanceF * sinRad(angleRad)));
}

