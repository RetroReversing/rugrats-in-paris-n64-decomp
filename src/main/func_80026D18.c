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

s32 func_80026FE0(s32); /* matched callee */
s32 func_80027430(s32);                             /* extern */
M2C_UNK func_8002854C(M2C_UNK *, s32);              /* extern */
extern s32 (*D_80060620)(void *, s32);
extern M2C_UNK D_800663A8;

s32 func_80026D18(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_8002854C(&D_800663A8, M2C_FIELD(arg0, s32 *, 0x24));
loop_2:
        goto loop_2;
    }
    var_v0 = 0;
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return var_v0;
    }
    temp_v0 = D_80060620(arg0, func_80026FE0(arg1));
    if (temp_v0 != 0) {
        var_v0 = func_80027430(temp_v0);
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_v0;
    }
    return 0;
}

