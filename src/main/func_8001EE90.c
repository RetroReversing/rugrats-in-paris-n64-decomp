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

void *func_80026690(s32); /* matched callee */
extern void *D_800BEB40;
extern void *D_800C010C;
extern void *D_801172B0;
extern s32 D_8011FD40;

void func_8001EE90(s32 arg0) {
    s32 temp_a2;
    s32 var_a0;
    s32 var_a1;
    void *temp_v0;
    void *var_v1;

    D_800BEB40 = func_80026690(arg0 * 0x54);
    var_v1 = func_80026690(arg0 * 8);
    var_a1 = (s32)D_800BEB40;
    temp_a2 = arg0 - 1;
    D_801172B0 = var_v1;
    D_800C010C = var_v1;
    var_a0 = 0;
    if (var_a0 < temp_a2) {
        do {
            M2C_FIELD(var_v1, s32 *, 4) = var_a1;
            do { do { temp_v0 = var_v1 + 8; } while (0); } while (0);
            M2C_FIELD(var_v1, M2C_UNK **, 0) = temp_v0;
            var_v1 = temp_v0;
            var_a0 += 1;
            var_a1 += 0x54;
        } while (var_a0 < temp_a2);
    }
    M2C_FIELD(var_v1, s32 *, 4) = var_a1;
    M2C_FIELD(var_v1, s32 *, 0) = 0;
    D_8011FD40 = arg0;
}

