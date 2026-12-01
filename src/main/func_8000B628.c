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

s32 func_80020EFC(void *, s32);                     /* extern */
s32 *func_80024844(M2C_UNK *, M2C_UNK);             /* extern */
extern M2C_UNK D_80085818;
extern M2C_UNK D_800C05F0;
extern M2C_UNK D_8011BD40;

void func_8000B628(void *arg0, void *arg1, M2C_UNK arg2, s32 arg3) {
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 *var_s4;
    s32 temp_s0;
    void *temp_s3;

    var_s4 = NULL;
    temp_v0 = func_80024844(&D_80085818, arg2);
    temp_s0 = *temp_v0;
    temp_s3 = (s8 *) temp_v0 + 4;
    temp_v0_2 = func_80024844(&D_800C05F0, arg2);
    if (temp_v0_2 != NULL) {
        var_s4 = (s8 *) temp_v0_2 + 4;
    }
    M2C_FIELD(arg1, s32 *, 0) = 2;
    M2C_FIELD(arg1, M2C_UNK **, 4) = arg0;
    M2C_FIELD(arg1, s32 *, 8) = temp_s0;
    M2C_FIELD(arg1, s32 *, 0xC) = -1;
    M2C_FIELD(arg1, M2C_UNK **, 0x10) = temp_s3;
    M2C_FIELD(arg1, M2C_UNK **, 0x14) = (void *) ((M2C_FIELD(arg0, s32 *, 0x10) * 0x6C) + (u8 *)&D_8011BD40);
    M2C_FIELD(arg1, s32 **, 0x18) = var_s4;
    M2C_FIELD(arg1, s32 *, 0x1C) = arg3;
    M2C_FIELD(arg1, s32 *, 0x2C) = 0;
    M2C_FIELD(arg1, s32 *, 0x30) = 0;
    M2C_FIELD(arg1, s32 *, 0x20) = func_80020EFC(arg1, M2C_FIELD(arg0, s32 *, 0x10));
}

