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

extern u16 D_800BEB1C;
extern M2C_UNK *D_8011BE80;

void func_800221C0(void) {
    M2C_UNK *var_a0;
    M2C_UNK *var_a1;
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;

    if ((D_8011BE80 != NULL) && !(D_800BEB1C & 3)) {
        var_a3 = &D_8011BE80;
        var_a1 = *var_a3;
        if (var_a1 != NULL) {
            do {
                var_a0 = *var_a1;
                var_a2 = var_a1;
                if (var_a0 != NULL) {
                    do {
                        if ((u16) M2C_FIELD(var_a1, u16 *, 0x15C) < (u16) M2C_FIELD(var_a0, u16 *, 0x15C)) {
                            *var_a3 = var_a0;
                            *var_a2 = M2C_FIELD(var_a0, M2C_UNK **, 0);
                            M2C_FIELD(var_a0, M2C_UNK **, 0) = var_a1;
                            var_a1 = var_a0;
                            var_a0 = *var_a2;
                        } else {
                            var_a2 = var_a0;
                            var_a0 = M2C_FIELD(var_a0, M2C_UNK **, 0);
                        }
                    } while (var_a0 != NULL);
                }
                var_a3 = var_a1;
                var_a1 = *var_a1;
            } while (var_a1 != NULL);
        }
        do {

        } while (var_a1 != NULL);
        D_800BEB1C |= 1;
    }
}

