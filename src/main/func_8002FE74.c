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

M2C_UNK func_800269F4(M2C_UNK *);                   /* extern */
extern M2C_UNK *D_800BEC10;
extern M2C_UNK *D_800C00E4;
extern M2C_UNK *D_800C0128;
extern M2C_UNK *D_800C1E24;
extern M2C_UNK *D_8011F95C;

s32 func_8002FE74(void) {
    M2C_UNK *temp_a0;
    M2C_UNK *temp_a0_2;
    M2C_UNK *temp_a0_3;
    M2C_UNK *temp_a0_4;
    M2C_UNK *temp_a0_5;

    if (D_800BEC10 != NULL) {
loop_1:
        temp_a0 = D_800BEC10;
        D_800BEC10 = *temp_a0;
        func_800269F4(temp_a0);
        if (D_800BEC10 != NULL) {
            goto loop_1;
        }
    }
    while (D_800C0128 != NULL) {
        temp_a0_2 = D_800C0128;
        D_800C0128 = *temp_a0_2;
        func_800269F4(temp_a0_2);
    }
    if (D_800C1E24 != NULL) {
loop_6:
        temp_a0_3 = D_800C1E24;
        D_800C1E24 = *temp_a0_3;
        func_800269F4(temp_a0_3);
        if (D_800C1E24 != NULL) {
            goto loop_6;
        }
    }
    while (D_800C00E4 != NULL) {
        temp_a0_4 = D_800C00E4;
        D_800C00E4 = *temp_a0_4;
        func_800269F4(temp_a0_4);
    }
    if (D_8011F95C != NULL) {
        do {
            temp_a0_5 = D_8011F95C;
            D_8011F95C = *temp_a0_5;
            func_800269F4(temp_a0_5);
        } while (D_8011F95C != NULL);
    }
    return 1;
}

