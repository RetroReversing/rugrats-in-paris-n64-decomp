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

s32 func_8001E6FC(s32, s32); /* matched callee */
s32 func_80020EB4(void *, s32); /* matched callee */
extern u8 D_800BCC68[];
extern M2C_UNK D_800BCC7C;
extern M2C_UNK D_800BFE60;
extern M2C_UNK D_800BFE78;
extern M2C_UNK D_800BFE7C;
extern M2C_UNK D_800BFE80;
extern M2C_UNK D_800BFE84;
extern M2C_UNK D_8011BD44;

void func_8000B54C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v1;
    s32 temp;

    temp = arg0 * 0x6C;
    temp_v1 = temp;
    temp_s0 = arg0 * 0x28;
    *(s32 *)((u8 *)&D_800BFE78 + temp_s0) = arg1;
    *(s32 *)((u8 *)&D_800BFE7C + temp_s0) = arg2;
    *(s32 *)((u8 *)&D_800BFE80 + temp_s0) = arg3;
    *(s32 *)((u8 *)&D_8011BD44 + temp_v1) = temp_s0 + (u8 *)&D_800BFE60;
    *(s32 *)((u8 *)&D_800BFE84 + temp_s0) = func_8001E6FC((s32) (temp_v1 + (u8 *)&D_8011BD44), arg0);
    temp_s1 = arg0 * 0x18;
    *(s32 *)((u8 *)&D_800BCC7C + temp_s1) = func_80020EB4(temp_s1 + D_800BCC68, arg0);
}

