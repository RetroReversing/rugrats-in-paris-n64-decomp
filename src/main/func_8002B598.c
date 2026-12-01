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

s32 func_8002B8B4(f32, f32, s32, f32);              /* extern */
extern f32 D_80085834;
extern f32 D_800BCCA8;

s32 func_8002B598(void *arg0, f32 arg1) {
    f32 temp_fs1;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 temp_s0;
    s32 var_v0;

    temp_fv0 = M2C_FIELD(arg0, f32 *, 8);
    temp_fs1 = temp_fv0 - arg1;
    temp_fv1 = temp_fv0 + arg1;
    if ((D_80085834 < temp_fs1) || (temp_fv1 < D_800BCCA8)) {
        return 0;
    }
    var_v0 = 1;
    if (!(temp_fv1 >= 0.0f)) {
        temp_s0 = func_8002B8B4(D_80085834 / temp_fv1, M2C_FIELD(arg0, f32 *, 0), M2C_FIELD(arg0, s32 *, 4), arg1);
        var_v0 = (((temp_s0 & 0xFF) != 0) & ((func_8002B8B4(D_80085834 / temp_fs1, M2C_FIELD(arg0, f32 *, 0), M2C_FIELD(arg0, s32 *, 4), arg1) & 0xFF) != 0)) ^ 1;
    }
    return var_v0;
}

