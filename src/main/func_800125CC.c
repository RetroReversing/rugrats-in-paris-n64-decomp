#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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

void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
M2C_UNK func_80021F90(s32, M2C_UNK *);              /* extern */
extern void *D_80117818;
extern s32 D_8011781C;
extern s16 D_8011B8DA;
extern M2C_UNK func_8000B0D0;
extern M2C_UNK func_8000B350;
extern M2C_UNK func_8000B360;

void func_800125CC(void) {
    M2C_UNK *var_a1;
    s32 temp_a0;
    s32 var_a0;
    s32 var_s0;

    var_s0 = 0;
    if (!(M2C_FIELD(D_80117818, s32 *, 8) & 4)) {
        D_8011B8DA = -1;
        func_80021F10(0xFE02, 0x1D00000A, 30.0f, 29.0f, 0);
        func_80021F10(0xFE03, 0x1D00000B, 48.0f, 84.0f, 0);
        func_80021F10(0xFE04, 0x1D00000C, 34.0f, 146.0f, 0);
        do {
            func_80021F90((var_s0 + 0xFE02) & 0xFFFF, &func_8000B0D0);
            var_s0 += 1;
        } while ((u32) (var_s0 & 0xFFFF) < 3U);
        var_s0 = 0;
    }
    do {
        temp_a0 = var_s0 + 0xFE02;
        if (D_8011781C == (var_s0 & 0xFFFF)) {
            var_a1 = &func_8000B360;
            var_a0 = temp_a0 & 0xFFFF;
        } else {
            var_a0 = temp_a0 & 0xFFFF;
            var_a1 = &func_8000B350;
        }
        var_s0 += 1;
        func_80021F90(var_a0, var_a1);
    } while ((u32) (var_s0 & 0xFFFF) < 3U);
}
