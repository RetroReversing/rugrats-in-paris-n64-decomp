#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* Draft from identical target func_80024E0C, retargeted and judged independently. */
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

s32 func_80024F8C();                                /* extern */
s32 func_800251A4(void **);                         /* extern */
s32 func_80025264(void *);                          /* extern */
M2C_UNK func_800252A8(u16 **, s32 *);               /* extern */
M2C_UNK func_8002537C();                            /* extern */
M2C_UNK func_800256B0(M2C_UNK);                     /* extern */
M2C_UNK (*func_800257A4(u16))(s32, u16 *, s32 *);   /* extern */
s32 func_80026690(s32);                             /* extern */
extern s32 D_800BECA8;
extern s32 D_80112370;
extern s32 D_8011BEE8;
extern s32 D_8011F7D0;
extern s32 D_8011FD64;

s32 func_80024C8C(s32 arg0, s32 *arg1, s32 *arg2) {
    void *sp10;
    u16 *sp14;
    s32 sp18;
    M2C_UNK (*temp_v0)(s32, u16 *, s32 *);
    s32 var_s0;

    do { sp14 = NULL;
    if (!(func_80024F8C() & 0xFF) || (D_8011F7D0 = arg0, ((func_800251A4(&sp10) & 0xFF) == 0)) || !(func_80025264(sp10) & 0xFF)) {
        if (arg2 != NULL) {
            *arg2 = D_80112370;
        }
        func_800256B0(1);
        return 0;
    }
    var_s0 = M2C_FIELD(sp10, s32 *, 8);
    var_s0--;
    if (D_800BECA8 & 1) {
        D_8011BEE8 = func_80026690(M2C_FIELD(sp10, s32 *, 0xC));
    }
    if (var_s0 != -1) {
        do {
            func_800252A8(&sp14, &sp18);
            temp_v0 = func_800257A4(*sp14);
            if (temp_v0 != NULL) {
                temp_v0(sp18, sp14, arg2);
            }
            func_8002537C();
            var_s0 -= 1;
        } while (var_s0 != -1);
    }
    if (!(D_800BECA8 & 1) && (M2C_FIELD(sp10, s32 *, 4) & 1)) {
        func_800256B0(1);
        return 1;
    }
    func_800256B0(0);
    *arg1 = D_8011FD64; } while (0);
    return 1;
}

