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

s32 func_8000E540(void *); /* matched callee */
M2C_UNK func_8000CF10(void *, s32);                 /* extern */
M2C_UNK func_8000E0FC(void *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_80021CB4(s32);                         /* extern */
extern void *D_80117818;
extern s32 D_8011781C;

void func_8000E1D4(void) {
    s32 temp_s0;
    s32 temp_s0_2;

    temp_s0 = func_8000E540(D_80117818);
    func_80021CB4((D_8011781C + 0x101) & 0xFFFF);
    temp_s0_2 = temp_s0 & 0xFFFF;
    func_8000E0FC(D_80117818, 6, 6, (D_8011781C + 0x101) & 0xFFFF, D_8011781C & 0xFFFF, temp_s0_2);
    func_8000CF10(D_80117818, temp_s0_2);
}

