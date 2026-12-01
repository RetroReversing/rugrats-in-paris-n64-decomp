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

M2C_UNK func_800269F4(s32);                         /* extern */
M2C_UNK func_80026A80(M2C_UNK *);                   /* extern */
extern M2C_UNK *D_8011BE80;

s32 func_80021C0C(void *arg0) {
    M2C_UNK *temp_a0_2;
    M2C_UNK *temp_s0;
    M2C_UNK *var_s1;
    s32 temp_a0;

    if (arg0 != NULL) {
        temp_a0 = M2C_FIELD(arg0, s32 *, 0x10C);
        if (temp_a0 != 0) {
            func_800269F4(temp_a0);
        }
        var_s1 = &D_8011BE80; do { } while (0);
        if (*var_s1 != NULL) {
loop_4:
            temp_s0 = *var_s1;
            if (arg0 == temp_s0) {
            temp_a0_2 = M2C_FIELD(temp_s0, M2C_UNK **, 4);
            if (temp_a0_2 != NULL) {
                func_80026A80(temp_a0_2);
            }
            *var_s1 = M2C_FIELD(temp_s0, M2C_UNK **, 0);
            func_80026A80(temp_s0);
            return 1;
        }
            else {
                var_s1 = temp_s0;
                if (M2C_FIELD(var_s1, M2C_UNK **, 0) == NULL) {
                    goto block_11;
                }
                goto loop_4;
            }}
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return 0;
    }
block_11:
    return 0;
}

