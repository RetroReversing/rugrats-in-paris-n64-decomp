#include "decompdecomp_sync_b59054884619d3e95e3b.h"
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

void func_8001A498(void *arg0) {
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;

    temp_fv1 = M2C_FIELD(arg0, f32 *, 0x188);
    if (temp_fv1 != 1.0f) {
        M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xA0) * temp_fv1);
        M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 0xA8) * M2C_FIELD(arg0, f32 *, 0x188));
    }
    temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0x18C);
    if (temp_fv1_2 != 1.0f) {
        M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(arg0, f32 *, 0xA4) * temp_fv1_2);
    }
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x190);
    if (temp_fv0 != 1.0f) {
        M2C_FIELD(arg0, f32 *, 0xAC) = (f32) (M2C_FIELD(arg0, f32 *, 0xAC) * temp_fv0);
        M2C_FIELD(arg0, f32 *, 0xB0) = (f32) (M2C_FIELD(arg0, f32 *, 0xB0) * M2C_FIELD(arg0, f32 *, 0x190));
        M2C_FIELD(arg0, f32 *, 0xB4) = (f32) (M2C_FIELD(arg0, f32 *, 0xB4) * M2C_FIELD(arg0, f32 *, 0x190));
    }
}

