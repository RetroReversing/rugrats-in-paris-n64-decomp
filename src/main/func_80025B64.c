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

void func_80025D44(void *); /* matched callee */
s32 func_80025EF8(s32); /* matched callee */
M2C_UNK func_80025D5C(s32);                         /* extern */
s32 func_80026598(M2C_UNK *, void *);               /* extern */
extern M2C_UNK *D_8011F620;

s32 func_80025B64(s32 arg0) {
    M2C_UNK *var_a0;
    M2C_UNK *var_s0;
    s32 temp_a0;
    void *temp_v0;
    s32 temp;

    temp_v0 = func_80025EF8(arg0);
    temp = M2C_FIELD(temp_v0, s32 *, 4);
    temp_a0 = temp;
    if (temp_a0 != 0) {
        func_80025D5C(temp_a0);
    }
    if (M2C_FIELD(temp_v0, s32 *, 0xC) & 0x10000) {
        var_s0 = D_8011F620;
        if (var_s0 != NULL) {
            while (1) {
var_a0 = (s8 *) var_s0 + 4;
                if ((func_80026598(var_a0, temp_v0) & 0xFF) != 1) {
                    var_s0 = *var_s0;
                    if (var_s0 == NULL) {
                        return 0;
                    }
                } else {
                    break;
                }
            }
            goto block_9;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return 0;
    }
    if ((func_80026598(&D_8011F620, temp_v0) & 0xFF) == 1) {
block_9:
        func_80025D44(temp_v0);
        return 1;
    }
    return 0;
}

