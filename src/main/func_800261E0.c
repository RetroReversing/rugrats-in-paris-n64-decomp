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

s32 func_800261E0(M2C_UNK *arg0, s32 arg1, M2C_UNK **arg2, s32 *arg3) {
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;
    M2C_UNK *var_a0;
    M2C_UNK *var_v1;

    var_a0 = arg0;
    if (arg1 & 1) {
        *arg2 = *var_a0;
        temp_v1 = *var_a0;
        if (temp_v1 != NULL) {
            *var_a0 = *temp_v1;
            return 1;
        }
        goto block_11;
    }
    if (arg1 & 2) {
        temp_v0 = *var_a0;
        if (temp_v0 == NULL) {
            *arg2 = NULL;
            goto block_11;
        }
        else {
        var_v1 = temp_v0;
        if (*var_v1 != NULL) {
            do {
                var_a0 = var_v1;
                var_v1 = *var_v1;
            } while (*var_v1 != NULL);
        }
        *var_a0 = NULL;
        *arg2 = var_v1;
        return 1;
    }}
    *arg3 = 1;
block_11:
    return 0;
}

