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

extern s32 D_8005B3F0;

s32 func_8000DA88(s32 arg0, u8 *arg1) {
    u8 *var_a1;
    u8 temp_v1;
    u8 var_v1;

    temp_v1 = *arg1;
    if (temp_v1 >= 0x20U) {
        return temp_v1 == (arg0 & 0xFF);
    }
    if (temp_v1 >= 0xAU) {
for (;;)
{
        continue;
break;
}
    }
    var_a1 = *(&D_8005B3F0 + (*arg1));
    var_v1 = *var_a1;
    if (var_v1 != 0) {
        for (;;) {
            var_a1 += 1;
            if (var_v1 == (arg0 & 0xFF)) {
                return 1;
            }
            var_v1 = *var_a1;
                            do { if (var_v1 == 0) {
                                {
            return 0;
            }
                            } } while (0);
        }
        return 1;
    }

    return 0;
}

