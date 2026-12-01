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

s32 func_80025074();
s32 func_800256B0();
s32 (*func_800257A4(u16))(s32, void *, s32 *);  /* extern */
s32 func_800269F4();
extern s32 D_800BECA8;
extern s32 D_80112370;
extern s32 D_8011FD64;

s32 func_80024BB0(s32 arg0, void *arg1, s32 *arg2, s32 *arg3) {
    s32 sp10;
    s32 (*temp_v0)(s32, void *, s32 *);

    if (!(func_80025074() & 0xFF)) {
        if (arg3 != NULL) {
            *arg3 = D_80112370;
        }
        func_800256B0(1);
        return 0;
    }
    temp_v0 = func_800257A4(M2C_FIELD(arg1, u16 *, 0));
    if (temp_v0 != NULL) {
        temp_v0(D_8011FD64, arg1, &sp10);
    }
    if ((D_800BECA8 & 2) && (M2C_FIELD(arg1, u16 *, 2) & 1)) {
        func_800269F4(D_8011FD64);
        return 1;
    }
    do { *arg2 = sp10; } while (0);
    return 1;
}

