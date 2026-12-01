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

M2C_UNK memcpy();                                   /* extern */

void func_800255C0(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a2_2;
    s32 var_t1;
    s32 var_t2;
    u32 var_a2;
    void *var_a3;
    void *var_t0;

    if ((arg0 & 3) || (arg1 & 3) || (var_t2 = arg0, ((arg2 & 3) != 0))) {
        ((s32 (*)())memcpy)();
        return;
    }
    var_a2 = arg2 >> 2;
    var_t1 = arg1;
    if (var_a2 >= 4U) {
        var_t0 = var_t2 + 0xC;
        var_a3 = var_t1 + 0xC;
        loop_0: {
            temp_v1 = M2C_FIELD(var_a3, s32 *, -8);
            temp_a0 = M2C_FIELD(var_a3, s32 *, -4);
            temp_a1 = M2C_FIELD(var_a3, s32 *, 0);
            /*__repair_loop_weight*/do { var_a3 += 0x10; } while (0);
            temp_v0 = *(s32 *)var_t1;
            do { var_t1 += 0x10; } while (0);
            do { var_a2 -= 4; } while (0);
            *(s32 *)var_t2 = temp_v0;
            M2C_FIELD(var_t0, s32 *, -8) = temp_v1;
            M2C_FIELD(var_t0, s32 *, -4) = temp_a0;
            M2C_FIELD(var_t0, s32 *, 0) = temp_a1;
            do { var_t0 += 0x10; } while (0);
            do { var_t2 += 0x10; } while (0);
        } if (var_a2 >= 4U) { goto loop_0; }
    }
    {
        u32 rem = var_a2;
        var_a2 -= 1;
        if (rem != 0) {
            loop_1: {
                temp_v0_2 = *(s32 *)var_t1;
                do { var_t1 += 4; } while (0);
                temp_v1_2 = var_a2; var_a2 -= 1;
                *(s32 *)var_t2 = temp_v0_2;
                do { var_t2 += 4; } while (0);
            } if (temp_v1_2 != 0) { goto loop_1; }
        }
    }
}

