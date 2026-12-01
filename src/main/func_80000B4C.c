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

s32 func_8001F16C(s32);               /* extern */
s32 func_8001F210(s32, void *, s32);            /* extern */

s32 func_80000B4C(void *arg0, void **arg1) {
    s16 __repair_narrow_0;
    s32 temp_a2;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0_2;
    void *temp_s0_1;
    void *temp_s0_2;
    void *temp_v0;

    temp_v0 = *arg1;
    temp_s0_1 = (void *) (*(s32 *)((s8 *)temp_v0 + 0));
    *arg1 = temp_v0 + 4;
    temp_s3 = (*(s32 *)((s8 *)temp_v0 + 4));
    *arg1 = temp_v0 + 8;
    temp_s2 = (*(s32 *)((s8 *)temp_v0 + 8));
    *arg1 = temp_v0 + 0xC; temp_a2 = (u32) temp_s0_1 & 0xFFFFF;
    temp_s0_2 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 4)) + 0x10));
    temp_v0_2 = func_8001F16C(temp_a2 | (((*(s32 *)((s8 *)arg0 + 0x24)) << 0x14) & 0xF00000));
    (*(s32 *)((s8 *)temp_s0_2 + 0x10)) = temp_v0_2;
    if (((*(s32 *)((s8 *)temp_s0_2 + 0xC)) != temp_v0_2) || ((*(u16 *)((s8 *)arg0 + 0x1A)) & 8)) {
        (*(s32 *)((s8 *)temp_s0_2 + 0xC)) = temp_v0_2;
        __repair_narrow_0 = (s16) temp_s2;
        (*(s16 *)((s8 *)temp_s0_2 + 0)) = __repair_narrow_0;
        func_8001F210((*(s32 *)((s8 *)temp_s0_2 + 0xC)), temp_s0_2, temp_s3);
        (*(u16 *)((s8 *)arg0 + 0x1A)) = (u16) ((*(u16 *)((s8 *)arg0 + 0x1A)) & 0xFFF7);
    }
    return 0;
}

