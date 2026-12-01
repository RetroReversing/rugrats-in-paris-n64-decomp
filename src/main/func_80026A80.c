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

void func_800272A8(void **, void *); /* matched callee */
s32 func_800271A4(s32, s32);                        /* extern */
void *func_8002722C(s32, s32);                      /* extern */
M2C_UNK func_80027468(void *);                      /* extern */
M2C_UNK func_80027CF0(M2C_UNK *);                   /* extern */
extern s32 D_8011BE30;

s32 func_80026A80(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;
    void *temp_v0_2;

    temp_v0 = func_800271A4(D_8011BE30, arg0);
    if (temp_v0 == 0) {
        func_80027CF0("Address OOR");
loop_2:
        goto loop_2;
    }
    temp_v0_2 = func_8002722C(temp_v0 + 0xC, arg0);
    if (temp_v0_2 != NULL) {
        func_80027468(temp_v0_2);
        func_800272A8(temp_v0 + 0x10, temp_v0_2);
        var_v0 = 1;
    } else {
        var_v0 = 0;
    }
    return var_v0;
}

