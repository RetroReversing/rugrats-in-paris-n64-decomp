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

s32 func_80022B40(s32, s32 *, s32);       /* extern */

void func_80000580(void *arg0, u8 arg1) {
  int late_zero;
    struct {
        f32 f10;
        f32 f14;
        f32 f18;
        f32 f1C;
        f32 f20;
        f32 f24;
        f32 f28;
        f32 f2C;
        f32 f30;
        f32 f34;
        f32 f38;
        f32 f3C;
        f32 f40;
        f32 f44;
        f32 f48;
        f32 f4C;
        f32 f50;
        f32 f54;
        f32 f58;
        f32 f5C;
        f32 f60;
        f32 f64;
        f32 f68;
        f32 f6C;
        f32 f70;
        f32 f74;
        f32 f78;
        f32 f7C;
        f32 f80;
        f32 f84;
    } __repair_frame;
    f32 *var_s1;
    s32 var_a0;
    s32 var_s0;
    s32 var_s2;
    s32 var_s3;

    if (arg1 & 4) {
        __repair_frame.f10 = 0;
        __repair_frame.f14 = (*(f32 *)((s8 *)arg0 + 0x1AC));
        __repair_frame.f18 = 0;
        __repair_frame.f1C = 0;
        __repair_frame.f20 = (*(f32 *)((s8 *)arg0 + 0x1B8));
        __repair_frame.f24 = 0;
        __repair_frame.f28 = (*(f32 *)((s8 *)arg0 + 0x1B4));
        __repair_frame.f2C = (*(f32 *)((s8 *)arg0 + 0x1AC));
        __repair_frame.f30 = (*(f32 *)((s8 *)arg0 + 0x1BC));
        __repair_frame.f34 = (*(f32 *)((s8 *)arg0 + 0x1B4));
        __repair_frame.f38 = (*(f32 *)((s8 *)arg0 + 0x1B8));
        __repair_frame.f3C = (*(f32 *)((s8 *)arg0 + 0x1BC));
        __repair_frame.f40 = (*(f32 *)((s8 *)arg0 + 0x1A8));
        __repair_frame.f44 = (*(f32 *)((s8 *)arg0 + 0x1AC));
        __repair_frame.f48 = (*(f32 *)((s8 *)arg0 + 0x1BC));
        __repair_frame.f4C = (*(f32 *)((s8 *)arg0 + 0x1A8));
        __repair_frame.f50 = (*(f32 *)((s8 *)arg0 + 0x1B8));
        __repair_frame.f54 = (*(f32 *)((s8 *)arg0 + 0x1BC));
        __repair_frame.f58 = (*(f32 *)((s8 *)arg0 + 0x1A8));
        __repair_frame.f5C = (*(f32 *)((s8 *)arg0 + 0x1AC));
        __repair_frame.f60 = (*(f32 *)((s8 *)arg0 + 0x1B0));
        __repair_frame.f64 = (*(f32 *)((s8 *)arg0 + 0x1A8));
        __repair_frame.f68 = (*(f32 *)((s8 *)arg0 + 0x1B8));
        __repair_frame.f6C = (*(f32 *)((s8 *)arg0 + 0x1B0));
        __repair_frame.f70 = (*(f32 *)((s8 *)arg0 + 0x1B4));
        __repair_frame.f74 = (*(f32 *)((s8 *)arg0 + 0x1AC));
        __repair_frame.f78 = (*(f32 *)((s8 *)arg0 + 0x1B0));
        __repair_frame.f7C = (*(f32 *)((s8 *)arg0 + 0x1B4));
        __repair_frame.f80 = (*(f32 *)((s8 *)arg0 + 0x1B8));
        __repair_frame.f84 = (*(f32 *)((s8 *)arg0 + 0x1B0));
    } else if (arg1 & 1) {
        __repair_frame.f10 = 0;
        __repair_frame.f14 = (*(f32 *)((s8 *)arg0 + 0x1AC));
        __repair_frame.f18 = (*(f32 *)((s8 *)arg0 + 0x1BC));
        __repair_frame.f1C = (*(f32 *)((s8 *)arg0 + 0x1B4));
        __repair_frame.f20 = (*(f32 *)((s8 *)arg0 + 0x1AC));
        __repair_frame.f24 = 0;
        __repair_frame.f28 = 0;
        __repair_frame.f2C = (*(f32 *)((s8 *)arg0 + 0x1AC));
        __repair_frame.f30 = (*(f32 *)((s8 *)arg0 + 0x1B0));
        __repair_frame.f34 = (*(f32 *)((s8 *)arg0 + 0x1A8));
        __repair_frame.f38 = (*(f32 *)((s8 *)arg0 + 0x1AC));
        __repair_frame.f3C = 0;
        __repair_frame.f40 = 0;
        __repair_frame.f44 = (*(f32 *)((s8 *)arg0 + 0x1B8));
        __repair_frame.f48 = (*(f32 *)((s8 *)arg0 + 0x1BC));
        __repair_frame.f4C = (*(f32 *)((s8 *)arg0 + 0x1B4));
        __repair_frame.f50 = (*(f32 *)((s8 *)arg0 + 0x1B8));
        __repair_frame.f54 = 0;
        __repair_frame.f58 = 0;
        __repair_frame.f5C = (*(f32 *)((s8 *)arg0 + 0x1B8));
        __repair_frame.f60 = (*(f32 *)((s8 *)arg0 + 0x1B0));
        __repair_frame.f64 = (*(f32 *)((s8 *)arg0 + 0x1A8));
        __repair_frame.f68 = (*(f32 *)((s8 *)arg0 + 0x1B8));
        __repair_frame.f6C = 0;
    } else {
        __repair_frame.f10 = (*(f32 *)((s8 *)arg0 + 0x1A8));
        __repair_frame.f14 = (*(f32 *)((s8 *)arg0 + 0x1AC));
        __repair_frame.f18 = (*(f32 *)((s8 *)arg0 + 0x1BC));
        __repair_frame.f1C = (*(f32 *)((s8 *)arg0 + 0x1B4));
        __repair_frame.f20 = (*(f32 *)((s8 *)arg0 + 0x1AC));
        __repair_frame.f24 = (*(f32 *)((s8 *)arg0 + 0x1BC));
        __repair_frame.f28 = (*(f32 *)((s8 *)arg0 + 0x1B4));
        __repair_frame.f2C = (*(f32 *)((s8 *)arg0 + 0x1AC));
        __repair_frame.f30 = (*(f32 *)((s8 *)arg0 + 0x1B0));
        __repair_frame.f34 = (*(f32 *)((s8 *)arg0 + 0x1A8));
        __repair_frame.f38 = (*(f32 *)((s8 *)arg0 + 0x1AC));
        __repair_frame.f3C = (*(f32 *)((s8 *)arg0 + 0x1B0));
        __repair_frame.f40 = (*(f32 *)((s8 *)arg0 + 0x1A8));
        __repair_frame.f44 = (*(f32 *)((s8 *)arg0 + 0x1B8));
        __repair_frame.f48 = (*(f32 *)((s8 *)arg0 + 0x1BC));
        __repair_frame.f4C = (*(f32 *)((s8 *)arg0 + 0x1B4));
        __repair_frame.f50 = (*(f32 *)((s8 *)arg0 + 0x1B8));
        __repair_frame.f54 = (*(f32 *)((s8 *)arg0 + 0x1BC));
        __repair_frame.f58 = (*(f32 *)((s8 *)arg0 + 0x1B4));
        __repair_frame.f5C = (*(f32 *)((s8 *)arg0 + 0x1B8));
        __repair_frame.f60 = (*(f32 *)((s8 *)arg0 + 0x1B0));
        __repair_frame.f64 = (*(f32 *)((s8 *)arg0 + 0x1A8));
        __repair_frame.f68 = (*(f32 *)((s8 *)arg0 + 0x1B8));
        __repair_frame.f6C = (*(f32 *)((s8 *)arg0 + 0x1B0));
    }
    if (arg1 & 4) {
        var_s2 = (*(s32 *)((s8 *)arg0 + 0x1A4));
        var_s3 = (*(s32 *)((s8 *)arg0 + 0x1A0));
    } else {
        if (arg1 & 2) {
            var_s2 = (*(s32 *)((s8 *)arg0 + 0x19C));
        } else {
            var_s2 = (*(s32 *)((s8 *)arg0 + 0x198));
        }
        var_s3 = (*(s32 *)((s8 *)arg0 + 0x194));
    }
    var_s0 = 0;
    var_a0 = (*(s32 *)((s8 *)arg0 + 4)) + 0x14;
    late_zero = 0;
    if (var_s3 > late_zero) {
        var_s1 = &__repair_frame;
        __repair_rows: {
            func_80022B40(var_a0, var_s1, var_s2);
            var_a0 = 0;
            var_s2 += 0xC;/*__repair_loop_weight*/__repair_rows_: {do {do {
            var_s0 += 1;} while (0);} while (0);}
if (0) goto __repair_rows_;
            var_s1 += 3;
        }
if (var_s0 < var_s3) goto __repair_rows;
    }
}

