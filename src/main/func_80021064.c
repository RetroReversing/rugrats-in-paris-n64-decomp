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

s32 func_800219FC();
s32 func_8002131C();
s32 func_8002144C();

s32 func_80021064(void *arg0) {
    s32 pad[4];
    s32 (*var_v0)(void *, void *, s32 *);
    char *var_s1;
    char *var_s1_2;
    s32 temp_s4;
    u32 temp_a1;
    u32 var_s2;
    void *temp_s3;

    if (M2C_FIELD(arg0, s32 *, 0) & 2) {
        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            temp_a1 = M2C_FIELD(arg0, u32 *, 0xC);
            var_s1 = M2C_FIELD(arg0, s32 **, 0x10);
            if (temp_a1 == -1U) var_s2 = M2C_FIELD(arg0, u32 *, 8);
            if (temp_a1 != -1U) {
                if (!(func_800219FC(arg0, var_s1 + (temp_a1 << 6)) & 0xFF)) {
                    M2C_FIELD(arg0, u32 *, 0xC) = -1U;
                }
                if (M2C_FIELD(arg0, u32 *, 0xC) == -1U) {
                    goto block_6;
                }
            } else {
block_6:
                var_s2 = 0;
                if (M2C_FIELD(arg0, u32 *, 8) != 0) {
                    do {
                        if (func_800219FC(arg0, var_s1) & 0xFF) {
                            M2C_FIELD(arg0, u32 *, 0xC) = var_s2;
                        }
                        var_s2 += 1;
                        var_s1 += 0x40;
                    } while (var_s2 < (u32) M2C_FIELD(arg0, u32 *, 8));
                }
            }
        }
        temp_s3 = M2C_FIELD(arg0, s32 **, 4);
        var_s1_2 = M2C_FIELD(arg0, s32 **, 0x10);
        var_s2 = 0;
        temp_s4 = 1 << M2C_FIELD(temp_s3, s32 *, 0x10);
        if (M2C_FIELD(arg0, u32 *, 8) != 0) {
            do {
                if (M2C_FIELD(arg0, s32 (**)(void *, s32 *), 0x1C)(arg0, var_s1_2) & 0xFF) {
                    if (!(*(s32 *)var_s1_2 & temp_s4)) {
                        var_v0 = M2C_FIELD(arg0, s32 (**)(void *, void *, s32 *), 0x2C);
                        if (var_v0 == NULL) {
                            func_8002131C(arg0, temp_s3, var_s1_2);
                        } else {
                            goto block_17;
                        }
                    }
                } else if (*(s32 *)var_s1_2 & temp_s4) {
                    var_v0 = M2C_FIELD(arg0, s32 (**)(void *, void *, s32 *), 0x30);
                    if (var_v0 != NULL) {
block_17:
                        var_v0(arg0, temp_s3, var_s1_2);
                    } else {
                        func_8002144C(arg0, temp_s3, var_s1_2);
                    }
                }
                var_s2 += 1;
                var_s1_2 += 0x40;
            } while (var_s2 < (u32) M2C_FIELD(arg0, u32 *, 8));
        }
    }
    return 1;
}

