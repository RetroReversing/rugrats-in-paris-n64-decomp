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

f32 func_800242EC(f32 *);                           /* extern */

s32 func_800170C8(void *arg0, void *arg1) {
    f32 sp10[3];
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft3;
    f32 temp_fv0;
    f64 temp_fv1;
    s32 var_v0;

    temp_fv0 = (*(f32 *)((s8 *)arg0 + 0)) - (*(f32 *)((s8 *)arg1 + 0));
    temp_fs0 = (*(f32 *)((s8 *)arg0 + 0xC)) + (*(f32 *)((s8 *)arg1 + 0xC));
    sp10[0] = temp_fv0;
    temp_ft3 = (*(f32 *)((s8 *)arg0 + 4)) - (*(f32 *)((s8 *)arg1 + 4));
    sp10[1] = temp_ft3;
    temp_ft0 = (*(f32 *)((s8 *)arg0 + 8)) - (*(f32 *)((s8 *)arg1 + 8));
    temp_fv1 = (f64) temp_fs0;
    sp10[2] = temp_ft0;
    if (!(!(temp_fv1 < fabs((f64) temp_fv0)))) {
        return 0;
    }
    var_v0 = 0;
    if (!(!(temp_fv1 < fabs((f64) temp_ft0)))) {
        return var_v0;
    }
                if (temp_fv1 < fabs((f64) temp_ft3)) {
                    {
    return 0;
    }
                }
                {
                    s32 chosen;
                    if (!(temp_fs0 < func_800242EC(sp10))) {
                        chosen = 1;
                    } else {
                        chosen = 0;
                    }
                    var_v0 = chosen;
                }
                /* Duplicate return node #6. Try simplifying control flow for better match */
                return var_v0;
}

