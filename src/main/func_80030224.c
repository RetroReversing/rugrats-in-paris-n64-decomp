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

void *func_80026690(M2C_UNK);                       /* extern */
extern void *D_8011F95C;

s32 func_80030224(s32 arg0, s16 arg1, s32 arg2) {
    void *temp_v0;
    void *temp_v1;

    temp_v0 = func_80026690(0x10);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v1 = D_8011F95C;
    M2C_FIELD(temp_v0, s32 *, 4) = arg0;
    M2C_FIELD(temp_v0, s16 *, 8) = arg1;
    M2C_FIELD(temp_v0, s32 *, 0xC) = arg2;
    D_8011F95C = temp_v0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0) = temp_v1;
    return 1;
}

