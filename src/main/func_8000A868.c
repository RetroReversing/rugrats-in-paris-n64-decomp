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

s32 func_80024E0C();
void *func_800277D0();
extern char D_8005AB20[];
extern char D_8005AB38[];
extern char D_8005AC58[];
extern s8 D_800C1DB8;
extern s32 func_8000A948;

void func_8000A868(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp20;
    s32 sp24;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v1;
    u8 temp_s2;
    void *temp_v0;

    temp_s1 = arg0 & 0xFFFF;
    func_80024E0C(*(u32 *)(D_8005AB20 + (temp_s1 * 4)), &sp20, &sp24);
    temp_s0 = ((arg1 & 0xFFFF) * 0x12) + (temp_s1 * 3) + (arg2 & 0xFFFF);
    temp_v1 = *(u32 *)(D_8005AB38 + (temp_s0 * 4));
    temp_s2 = *(D_8005AC58 + temp_s0);
    temp_v0 = M2C_FIELD(func_800277D0(&func_8000A948, 0, temp_s1 | 0xEB1C0000, 0xC8, 0x800, 0, 0), s32 **, 0x24);
    M2C_FIELD(temp_v0, s32 *, 0) = (s32) (temp_s1 + 1);
    M2C_FIELD(temp_v0, s32 *, 4) = temp_v1;
    M2C_FIELD(temp_v0, s32 *, 8) = (s32) temp_s2;
    D_800C1DB8 = 0;
}

