#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *func_8002B1E0(void);                   /* extern */
extern void *D_8011B8EC;

s32 func_80029FFC(s32 arg0, void *arg1) {
    s32 var_a0;
    void *var_a1;

    var_a0 = arg0;
    var_a1 = arg1;
    do {
        var_a1 = func_8002B1E0();
        D_8011B8EC = var_a1;
        var_a0 = 0xDB060000;
    } while (var_a1 == NULL);
    D_8011B8EC = var_a1 + 8;
    M2C_FIELD(var_a1, s32 *, 0) = 0xDB060004;
    D_8011B8EC = var_a1 + 0x10;
    M2C_FIELD(var_a1, s32 *, 4) = 0;
    M2C_FIELD(var_a1, s32 *, 8) = 0xDB060000;
    M2C_FIELD(var_a1, s32 *, 0xC) = 0;
    return 1;
}

