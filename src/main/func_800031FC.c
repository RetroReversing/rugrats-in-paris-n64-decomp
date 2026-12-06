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

void *func_800277D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
s32 func_80027C4C(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern u16 D_8011F7F6;
extern u16 D_8011F7F8;
extern s8 gSfxVariant;
extern M2C_UNK func_8000949C;

void func_800031FC(s32 arg0, s32 arg1) {
    u64 scratch;
    u16 temp_v0;

    if (func_80027C4C(0x11C5E1, -1, 0) == 0) {
        if ((gSfxVariant != 0x11) & (gSfxVariant != 7)) {
            if ((u32) ((unsigned char)(gSfxVariant - 0x23)) >= 2U) {
                *M2C_FIELD(func_800277D0(&func_8000949C, 0, 0x11C5E1, 0xFA, 0x800, 0x10, 0), s32 **, 0x24) = 0;
                goto block_4;
            }
        } else {
block_4:
        }
    }
    if ((arg1 & 0xFFFF) == 0) {
{
u16 *held_D_8011F7F6 = &D_8011F7F6;
temp_v0 = (*held_D_8011F7F6) + arg0;
        (*held_D_8011F7F6) = temp_v0;
}
        if ((u32) (temp_v0 & 0xFFFF) >= 0x3E8U) {
{
u16 *held_D_8011F7F6 = &D_8011F7F6;
(*held_D_8011F7F6) = 0x3E7;
}
        }
    } else {
{
u16 *held_D_8011F7F8 = &D_8011F7F8;
(*held_D_8011F7F8) += arg0;
}
    }
}

