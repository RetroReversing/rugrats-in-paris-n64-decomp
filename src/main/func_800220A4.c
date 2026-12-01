#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80020078 (matched), with its names changed by decompdecomp */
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

void func_800220A4(s32 arg0, M2C_UNK (*arg1)(void *)) {
    void *var_s1;
    int temp;

    var_s1 = D_8011BE80;
    if (var_s1 != NULL) {
        do {
            temp = M2C_FIELD(var_s1, u16 *, 0x15A) & 0xFF00;
            if (temp == (arg0 & 0xFFFF)) {
                void *temp_s0;
                do { temp_s0 = var_s1; } while (0);
                var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0);
                arg1(temp_s0);
                M2C_FIELD(temp_s0, u16 *, 0x158) = (u16) (M2C_FIELD(temp_s0, u16 *, 0x158) | 0x300);
            } else {
                var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0);
            }
        } while (var_s1 != NULL);
    }
}

