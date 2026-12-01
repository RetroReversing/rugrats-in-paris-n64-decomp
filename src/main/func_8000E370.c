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

M2C_UNK func_8000E0FC(s32 *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void func_8000E370(s32 * arg0_in, s32 arg1_in) {
    s32 * arg0;
    s32 arg1;
    s32 *var_v1;
    s32 var_v0;
    u32 var_s0;
    u32 var_s1;
    arg0 = arg0_in;
    arg1 = arg1_in;

    var_s1 = 0;
    if (*arg0 != 0) {
        var_v1 = arg0;
        do {
            var_v1 += 4;
            var_s1 += 1;
        } while (*var_v1 != 0);
    }
    
    for (var_s0 = 0; var_s0 < var_s1; var_s0 += 1) {

            func_8000E0FC(arg0, 0, 4, arg1 & 0xFFFF, (var_s0 & 0xFFFF), var_s1 & 0xFFFF);
}
}

