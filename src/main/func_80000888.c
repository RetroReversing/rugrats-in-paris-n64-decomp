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

s32 func_8001719C();
extern char D_801177B0[];

void func_80000888(void *arg0, s32 arg1) {
    volatile u64 scratch;
    s32 var_s0;
    s32 var_s1;
    u32 var_s3;
    void *temp_s4;
    void *var_s2;
    void *var_v0;

    temp_s4 = (arg1 * 0x34) + D_801177B0;
    var_s0 = 3;
    var_v0 = arg0 + 0xC;
    do {
        M2C_FIELD(var_v0, s32 *, 0x1D8) = 0;
        var_s0 -= 1;
        var_v0 -= 4;
    } while (var_s0 >= 0);
    var_s3 = 0;
    var_s1 = M2C_FIELD(temp_s4, s32 *, 0x10);
    var_s0 = 0;
    if (M2C_FIELD(temp_s4, u32 *, 8) != 0) {
        var_s2 = arg0;
        do {
            if (func_8001719C(arg0 + 0x1C0, var_s1 + 0x14) & 0xFF) {
do {
                M2C_FIELD(var_s2, s32 *, 0x1D8) = var_s1; } while (0); var_s2 += 4;
                var_s0 += 1;
}
            var_s3 += 1;
            var_s1 += 0x40;
        } while ((var_s3 < (u32) M2C_FIELD(temp_s4, u32 *, 8)) & (var_s0 < 4));
    }
}

