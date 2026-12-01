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

extern void *D_8011BE80;

void func_80022128(s32 arg0, s32 arg1, M2C_UNK (*arg2)(void *)) {
    u16 temp_v1;
    void *temp_s0;
    void *var_s1;

    var_s1 = D_8011BE80;
    if (var_s1 != NULL) {
        do {
            temp_v1 = M2C_FIELD(var_s1, u16 *, 0x15A);
            if (((temp_v1 & 0xFF00) == (arg0 & 0xFFFF)) && (temp_s0 = var_s1, (temp_v1 != (arg1 & 0xFFFF)))) {
                var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0);
                arg2(temp_s0);
                do {
                    M2C_FIELD(temp_s0, u16 *, 0x158) = (u16) (M2C_FIELD(temp_s0, u16 *, 0x158) | 0x300);
                } while (0);
            } else {
                var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0);
            }
        } while (var_s1 != NULL);
    }
}

