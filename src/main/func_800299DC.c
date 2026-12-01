#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_800247D0();
u32 *func_80024844();
s32 func_8005385C();
extern char D_80085818[];
extern char D_800C05F0[];

s32 func_800299DC(s32 arg0, void *arg1, s32 *arg2) {
    s32 *var_a0;
    s32 var_s0;
    u32 *temp_v0;
    u32 temp_t0;
    u32 var_a2;
    u32 var_v1;
    void *var_a1;
    s32 add_4;
    s32 pad[4];

    var_s0 = 0;
    if (M2C_FIELD(arg1, u8 *, 8) != 0) {
        var_s0 = func_8005385C(arg1 + 8);
        func_800247D0(D_800C05F0, var_s0, arg0);
    }
    temp_v0 = func_80024844(D_80085818, var_s0);
    temp_t0 = *temp_v0;
    var_a1 = arg0 + 4;
    var_a2 = 0;
    { s8 *base = (s8 *)temp_v0 + 4;
    var_v1 = (temp_t0 * 8); var_a0 = var_a1 + var_v1;
    if (temp_t0 != 0) {
        do {
            var_v1 = 0;
            M2C_FIELD(var_a1, s32 **, 4) = var_a0;
            if (M2C_FIELD(var_a1, u32 *, 0) != 0) {
                do {
                    *var_a0 = (s32) (base + (*var_a0 << 6));
                    var_v1 += 1;
                    var_a0 += 1;
                } while (var_v1 < (u32) M2C_FIELD(var_a1, u32 *, 0));
            }
            var_a2 += 1;
            var_a1 += 8;
        } while (var_a2 < temp_t0);
    }
    M2C_FIELD(arg1, u16 *, 2) &= 0xFFFE;
    *arg2 = arg0;
    return 1;
}
}

