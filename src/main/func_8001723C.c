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

s32 func_8001723C(void *arg0, void *arg1) {
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 var_v0;

    temp_fv1 = M2C_FIELD(arg0, f32 *, 0);
    var_v0 = 0;
    if (!(M2C_FIELD(arg1, f32 *, 0xC) < temp_fv1) && !(temp_fv1 < M2C_FIELD(arg1, f32 *, 0))) {
        temp_fv1_2 = M2C_FIELD(arg0, f32 *, 8);
        if (!(M2C_FIELD(arg1, f32 *, 0x14) < temp_fv1_2) && !(temp_fv1_2 < M2C_FIELD(arg1, f32 *, 8))) {
            temp_fv1_3 = M2C_FIELD(arg0, f32 *, 4);
            if (!(M2C_FIELD(arg1, f32 *, 0x10) < temp_fv1_3) && !(temp_fv1_3 < M2C_FIELD(arg1, f32 *, 4))) {
                var_v0 = 1;
            }
        }
    }
    return var_v0;
}

