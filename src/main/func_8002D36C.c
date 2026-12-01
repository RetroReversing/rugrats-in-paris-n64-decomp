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

s32 func_80026690();

void func_8002D36C(void *arg0, void *arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v1;
    u32 var_a1;
    void *temp_a2;
    void *temp_s1;

    temp_a2 = arg0 + arg2;
    M2C_FIELD(((arg2 * 4) + arg0), s32 **, 0x30) = arg1;
    M2C_FIELD(temp_a2, s8 *, 0x38) = 0;
    temp_s1 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x2C), s32 **, 4);
    temp_v0 = func_80026690(M2C_FIELD(temp_s1, u32 *, 0x2C) << 5);
    M2C_FIELD(arg1, s32 *, 0x5C) = temp_v0;
    M2C_FIELD(arg1, s32 *, 0x60) = (s32) (temp_v0 + (M2C_FIELD(temp_s1, u32 *, 0x2C) * 0x10));
    
    for (var_a1 = 0; var_a1 < (u32) M2C_FIELD(temp_s1, u32 *, 0x2C); var_a1 += 1) {

            temp_v1 = var_a1 * 0x10;
            M2C_FIELD((temp_v1 + M2C_FIELD(arg1, s32 *, 0x5C)), u8 *, 0xC) = 0xFF;
            M2C_FIELD((temp_v1 + M2C_FIELD(arg1, s32 *, 0x5C)), u8 *, 0xD) = 0xFF;
            M2C_FIELD((temp_v1 + M2C_FIELD(arg1, s32 *, 0x5C)), u8 *, 0xE) = 0xFF;
            M2C_FIELD((temp_v1 + M2C_FIELD(arg1, s32 *, 0x5C)), u8 *, 0xF) = 0xFF;
            M2C_FIELD((temp_v1 + M2C_FIELD(arg1, s32 *, 0x60)), u8 *, 0xC) = 0xFF;
            M2C_FIELD((temp_v1 + M2C_FIELD(arg1, s32 *, 0x60)), u8 *, 0xD) = 0xFF;
            M2C_FIELD((temp_v1 + M2C_FIELD(arg1, s32 *, 0x60)), u8 *, 0xE) = 0xFF;
            M2C_FIELD((temp_v1 + M2C_FIELD(arg1, s32 *, 0x60)), u8 *, 0xF) = 0xFF;
}
}

