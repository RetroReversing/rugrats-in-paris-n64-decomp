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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void func_80002C5C();
s32 func_800277D0();
extern u8 D_8005C16C[];
extern s16 D_80085658[];
extern s16 D_800BE8C0;
extern s32 D_800C00E8;
extern s32 D_800C0C80;
extern s16 D_8011B8DA;
extern u16 D_8011F7F6;
extern u8 D_8011F818;
extern u8 gSfxVariant;
extern s8 D_8011F93A;
extern s32 func_80001F34;

extern u16 D_800C0740[][4];

void func_8000BF64(void) {
    s32 *__base_D_800C0C80;
    s16 temp_v1_2;
    s32 *temp_a0_2;
    s32 *var_a1;
    s32 *var_v1;
    s32 temp_v0;
    s32 temp_v1_3;
    s32 var_a2;
    s32 temp_v1;
    u8 temp_a0;

    temp_a0 = gSfxVariant;
{
s8 *held_D_8011F93A = &D_8011F93A;
temp_v1 = (*held_D_8011F93A);
    (*held_D_8011F93A) = (s8) temp_a0;
}
    gSfxVariant = (u8) temp_v1;
    if (temp_v1 == -1) {
        gSfxVariant = temp_a0;
        if (D_8011B8DA >= 0) {
            var_a2 = 0;
            if ((u32) (temp_a0 - 0x14) < 9U) {
                var_a1 = &D_800C00E8;
                __base_D_800C0C80 = &D_800C0C80;
                var_v1 = (void *) (((D_800BE8C0 * 0x24)) + (s32) __base_D_800C0C80);
                do {
                    temp_v0 = *var_a1;
                    var_a1 += 1;
                    var_a2 += 1;
                    *var_v1 = temp_v0;
                    var_v1 += 1;
                } while (var_a2 < 9);
            }
            D_800C0740[D_8011B8DA][D_800BE8C0] = D_8011F7F6;
            temp_v1_2 = D_800BE8C0 + 1;
            D_800BE8C0 = temp_v1_2;
            if (temp_v1_2 >= (s32) D_8011F818) {
                temp_a0_2 = (D_80085658[D_8011B8DA] * 4) + D_8005C16C;
                temp_v1_3 = *temp_a0_2;
                D_800BE8C0 = 0;
                if ((u32) (temp_v1_3 - 0x14) < 8U) {
                    *temp_a0_2 = temp_v1_3 + 1;
                } else {
                    D_8011B8DA += 1;
                }
            }
        }
        func_80002C5C();
        return;
    }
    func_800277D0(&func_80001F34, 0, 0, 0xFF, 0x800, 0x80, 1);
}

