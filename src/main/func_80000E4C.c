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

s32 func_80000E4C(const void *arg0, s32 **arg1) {
    s32 __cursor_val;
    s32 *temp_v0;
    s32 temp;

    temp_v0 = *arg1;
    __cursor_val = *temp_v0;
    *arg1 = (s8 *) temp_v0 + 4;
    do { } while (0);
    temp = __cursor_val * 4;
    if (M2C_FIELD(arg0, const s32 *, 0x20) != 0) {
        goto __shared_return_0;
    }
    *arg1 = M2C_FIELD(arg0, const s32 *, 0x10) + temp;
    __shared_return_0:
    return 0;
}

