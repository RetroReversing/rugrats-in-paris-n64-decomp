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

void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
M2C_UNK func_80021F90(s32, M2C_UNK *);              /* extern */
M2C_UNK func_800220A4(M2C_UNK, M2C_UNK *);          /* extern */
typedef struct { f32 x, y; } Pos2; typedef struct { Pos2 p[5]; } S5D58; extern S5D58 D_80065D58;
extern void *D_80117818;
extern u8 D_8011F817;
extern M2C_UNK func_8000B0D0;
extern M2C_UNK func_8000B350;
extern M2C_UNK func_8000B360;

void func_80012F68(void) {
    S5D58 sp18 = D_80065D58;
    M2C_UNK *var_a1;
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    f32 temp_a3;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s0;
    void *temp_v0;

    var_s0 = 0;
    if (!(M2C_FIELD(D_80117818, const s32 *, 8) & 4)) {
        func_80021F10(0xFE02, 0x1D000026, 51.0f, 85.0f, 0);
        for (var_s0 = 0; (u16)var_s0 < 5; var_s0++) {
            func_80021F10((var_s0 + 0xFE0B) & 0xFFFF, (u16)var_s0 + 0x1D000028, ((u16)var_s0)[sp18.p].x, ((u16)var_s0)[sp18.p].y, 0);
        }
        func_800220A4(0xFE00, &func_8000B0D0);
        var_s0 = 0;
    }
    do {
        temp_a0 = var_s0 + 0xFE0B;
        do { if ((u8) D_8011F817 >= (u32) (var_s0 & 0xFFFF)) {
            var_a1 = &func_8000B360;
            var_a0_2 = temp_a0 & 0xFFFF;
        } else {
            var_a0_2 = temp_a0 & 0xFFFF;
            var_a1 = &func_8000B350;
        } } while (0);
        var_s0 += 1;
        func_80021F90(var_a0_2, var_a1);
    } while ((u32) (var_s0 & 0xFFFF) < 5U);
}

