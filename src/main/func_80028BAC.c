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

M2C_UNK func_80028CA0(void *, void *);              /* extern */
extern M2C_UNK D_80060640;
extern M2C_UNK D_80060644;

void func_80028BAC(void *arg0, void *arg1) {
    s32 temp_a0;
    s32 temp_v0;
    s32 var_a0;

    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) & 0xFFEFFFFF);
        M2C_FIELD(arg0, u16 *, 0) = 0U;
        M2C_FIELD(arg0, s8 *, 2) = 0;
        M2C_FIELD(arg0, s8 *, 3) = 0;
    } else {
        M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) | 0x100000);
    }
    temp_v0 = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg1, s32 *, 4) = 0;
    M2C_FIELD(arg1, s32 *, 8) = temp_v0;
    func_80028CA0(arg0, arg1);
    var_a0 = 0;
    do {
        if (M2C_FIELD(arg0, u16 *, 0) & *((M2C_UNK *)((s8 *)&D_80060640 + var_a0))) {
            M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) | *((M2C_UNK *)((s8 *)&D_80060644 + var_a0)));
        }
        var_a0 += 8;
    } while (var_a0 < 0x70);
    temp_a0 = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) ((temp_a0 ^ M2C_FIELD(arg1, s32 *, 8)) & temp_a0);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) ((M2C_FIELD(arg1, s32 *, 4) ^ (M2C_FIELD(arg1, s32 *, 8))) & (M2C_FIELD(arg1, s32 *, 8)));
}

