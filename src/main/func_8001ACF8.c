#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8001AA5C (matched), with its names changed by decompdecomp */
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

M2C_UNK func_8000A758(u16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_8000A7B4(u16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_8000A810(u16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_8000A868(u16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_8000B528(M2C_UNK);                     /* extern */
M2C_UNK func_8001D8E8(u16);                         /* extern */
M2C_UNK func_80024C8C(M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern u16 D_8011F7F4[];

void func_8001ACF8(void) {
    M2C_UNK sp10;
    M2C_UNK sp14;

    func_8000A810(D_8011F7F4[0], 0, 0);
    func_8000B528(0x8D);
    func_8000A758(D_8011F7F4[0], 0, 0);
    func_8000A7B4(D_8011F7F4[0], 0, 0);
    func_8000A7B4(D_8011F7F4[0], 2, 0);
    func_8000A7B4(D_8011F7F4[0], 4, 0);
    func_80024C8C(0x8C, &sp10, &sp14);
    func_8000A868(D_8011F7F4[0], 0, 0);
    func_8001D8E8(D_8011F7F4[0]);
}

