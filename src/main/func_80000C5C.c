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

M2C_UNK func_8001F210(s32, void *, s32);            /* extern */

s32 func_80000C5C(void *arg0, s32 **arg1) {
    s32 __cursor_val;
    s32 *temp_v0;
    s32 temp_a0;
    void *temp_a1;

    temp_v0 = *arg1;
    __cursor_val = *temp_v0;
    *arg1 = (s8 *) temp_v0 + 4;
    temp_a1 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0x10);
    temp_a0 = M2C_FIELD(temp_a1, s32 *, 0xC);
    if (temp_a0 != 0) {
        func_8001F210(temp_a0, temp_a1, __cursor_val);
    }
    return 0;
}

