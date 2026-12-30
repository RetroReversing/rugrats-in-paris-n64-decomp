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

/* Multiplies an object's paired position or size fields by its per-axis scale factors, skipping any axis whose scale is 1.0. */ void func_8001A498(void *obj) {
    f32 scaleZ;
    f32 scaleX;
    f32 scaleY;

    scaleX = M2C_FIELD(obj, f32 *, 0x188);
    if (scaleX != 1.0f) {
        M2C_FIELD(obj, f32 *, 0xA0) = (f32) (M2C_FIELD(obj, f32 *, 0xA0) * scaleX);
        M2C_FIELD(obj, f32 *, 0xA8) = (f32) (M2C_FIELD(obj, f32 *, 0xA8) * M2C_FIELD(obj, f32 *, 0x188));
    }
    scaleY = M2C_FIELD(obj, f32 *, 0x18C);
    if (scaleY != 1.0f) {
        M2C_FIELD(obj, f32 *, 0xA4) = (f32) (M2C_FIELD(obj, f32 *, 0xA4) * scaleY);
    }
    scaleZ = M2C_FIELD(obj, f32 *, 0x190);
    if (scaleZ != 1.0f) {
        M2C_FIELD(obj, f32 *, 0xAC) = (f32) (M2C_FIELD(obj, f32 *, 0xAC) * scaleZ);
        M2C_FIELD(obj, f32 *, 0xB0) = (f32) (M2C_FIELD(obj, f32 *, 0xB0) * M2C_FIELD(obj, f32 *, 0x190));
        M2C_FIELD(obj, f32 *, 0xB4) = (f32) (M2C_FIELD(obj, f32 *, 0xB4) * M2C_FIELD(obj, f32 *, 0x190));
    }
}

