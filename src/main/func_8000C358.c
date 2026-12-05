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

f32 func_80023F2C(f32 *);                           /* extern */
f64 func_800536D0(f64, f64);                        /* extern */
extern void *D_8011BD44;

void func_8000C358(void *arg0, f32 arg1, f32 arg2, f32 *arg3, f32 *arg4, u8 arg5) {
    f32 sp10[3];
    f32 temp_fs1;
    f32 temp_fv1;
    f32 var_fs0;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;

    var_fs0 = (f32) func_800536D0((f64) -arg1, (f64) arg2);
    if (var_fs0 > 3.1415925f) {
        do {
            do { do { var_fs0 -= 6.283185f; } while (0); } while (0);
        } while (var_fs0 > 3.1415925f);
    }
    if (var_fs0 <= -3.1415925f) {
        do {
            var_fs0 += 6.283185f;
        } while (var_fs0 <= -3.1415925f);
    }
    sp10[0] = arg1;
    sp10[1] = arg2;
    sp10[2] = 0;
    temp_fs1 = func_80023F2C(sp10);
    temp_fv1 = (f32) func_800536D0((f64) (M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(D_8011BD44, f32 *, 0)), (f64) (M2C_FIELD(arg0, f32 *, 0x70) - M2C_FIELD(D_8011BD44, f32 *, 8)));
    if (arg5 != 0) {
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x78) - temp_fv1;
        if (var_fv0 > 3.1415925f) {
            do {
                var_fv0 -= 6.283185f;
            } while (var_fv0 > 3.1415925f);
        }
        if (var_fv0 <= -3.1415925f) {
            do {
                var_fv0 += 6.283185f;
            } while (var_fv0 <= -3.1415925f);
        }
        var_fv0_2 = var_fs0 - var_fv0;
        if (var_fv0_2 > 3.1415925f) {
            do {
                var_fv0_2 -= 6.283185f;
            } while (var_fv0_2 > 3.1415925f);
        }
        if (var_fv0_2 <= -3.1415925f) {
            do {
                var_fv0_2 += 6.283185f;
            } while (var_fv0_2 <= -3.1415925f);
            *arg4 = var_fv0_2;
        } else {
            goto block_33;
        }
    } else {
        var_fv0_3 = temp_fv1;
        if (var_fv0_3 > 3.1415925f) {
            do {
                do { do { var_fv0_3 -= 6.283185f; } while (0); } while (0);
            } while (var_fv0_3 > 3.1415925f);
        }
        if (var_fv0_3 <= -3.1415925f) {
            do {
                var_fv0_3 += 6.283185f;
            } while (var_fv0_3 <= -3.1415925f);
        }
        var_fv0_2 = var_fs0 + var_fv0_3;
        if (var_fv0_2 > 3.1415925f) {
            do {
                var_fv0_2 -= 6.283185f;
            } while (var_fv0_2 > 3.1415925f);
        }
        if (var_fv0_2 <= -3.1415925f) {
            do {
                var_fv0_2 += 6.283185f;
            } while (var_fv0_2 <= -3.1415925f);
        }
block_33:
        *arg4 = var_fv0_2;
    }
    *arg3 = temp_fs1;
}

