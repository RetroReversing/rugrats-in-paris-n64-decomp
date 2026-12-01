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

extern f64 D_800662B0;
extern f64 D_800662B8;
extern f64 D_800662C0;

void func_80020D50(void *arg0) {
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;

    temp_ft0 = M2C_FIELD(arg0, f32 *, 0);
    if (D_800662B0 < (f64) temp_ft0) {
        M2C_FIELD(arg0, f32 *, 0) = 1.0f;
    } else if (temp_ft0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0) = 0.0f;
    }
    temp_ft0_2 = M2C_FIELD(arg0, f32 *, 4);
    if (D_800662B8 < (f64) temp_ft0_2) {
        M2C_FIELD(arg0, f32 *, 4) = 1.0f;
    } else if (temp_ft0_2 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 4) = 0.0f;
    }
    temp_ft0_3 = M2C_FIELD(arg0, f32 *, 8);
    if (D_800662C0 < (f64) temp_ft0_3) {
        M2C_FIELD(arg0, f32 *, 8) = 1.0f;
        return;
    }
    if (temp_ft0_3 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 8) = 0.0f;
    }
}

