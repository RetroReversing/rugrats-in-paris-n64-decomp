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

s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK osInvalDCache(s32, s32);                    /* extern */
M2C_UNK osWritebackDCache(s32, s32);                /* extern */

s32 func_800283DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4) {
    s32 arg0_copy;
    s32 arg1_copy;
    s32 arg2_copy;
    s32 arg3_copy;
    u8 *arg4_copy;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    void *temp;

    arg0_copy = arg0;
    arg1_copy = arg1;
    arg2_copy = arg2;
    arg3_copy = arg3;
    arg4_copy = arg4;
    var_s3 = arg0_copy;
    var_s1 = arg2_copy;
    var_s2 = arg1_copy;
    osWritebackDCache(var_s2, var_s1);
    osInvalDCache(var_s2, var_s1);
    if (var_s1 != 0) {
loop_1:
        var_s0 = 0x5000;
        if (var_s1 < 0x5001) {
            var_s0 = var_s1;
        }
        if (osPiStartDma(arg4_copy, 0, 0, var_s3, var_s2, var_s0, arg3_copy) != 0) {
loop_4:
            goto loop_4;
        }
        temp = (void *) arg3_copy;
        osRecvMesg(temp, NULL, 1);
        /*__repair_loop_weight*/do { var_s3 += var_s0; } while (0);
        do { var_s1 -= var_s0; } while (0);
        do { var_s2 += var_s0; } while (0);
        if (var_s1 == 0) {
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return 1;
        }
        goto loop_1;
    }
    return 1;
}

