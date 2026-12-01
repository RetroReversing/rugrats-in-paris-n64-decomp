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

void * func_8001FDBC(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 func_80020540(s32); /* matched callee */
s32 func_800205BC(s32); /* matched callee */
float func_8004B770(float); /* matched callee */
float func_8004C250(float); /* matched callee */
s32 func_80020578(M2C_UNK, M2C_UNK);                /* extern */
extern f64 D_80063B48;
extern f64 D_80063B50;
extern s32 D_8011F7D8;

void func_80003A14(void *arg0, f32 arg1, s32 arg2) {
int __repair_literal;

    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f64 temp_fs2;
    f64 temp_fv1;
    s32 var_s1;
    s32 var_v0;
    void *temp_v0;
    s32 temp;

    temp = D_8011F7D8 & 4;
    if (temp) {
        var_s1 = 0;
__repair_literal = 0;

        if ((arg2 & 0xFFFF) > __repair_literal) {
            temp_fs2 = D_80063B48;
            do {
                temp_v0 = func_8001FDBC(0x5488, 0x1E000126, 0.0f, 0.0f, 0.0f, 0x45);
                if (temp_v0 != NULL) {
                    temp_fs0 = arg1 + 3.1415925f;
                    temp_fs0_2 = func_8004C250(temp_fs0);
                    temp_fs1 = func_8004B770(temp_fs0);
                    temp_fv0 = (f32) ((f64) func_80020578(0x3C, 0x5A) * temp_fs2) / 100.0f;
                    M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) (M2C_FIELD(arg0, f32 *, 0) + (temp_fv0 * temp_fs0_2));
                    M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 4) + 435.2f);
                    M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) (M2C_FIELD(arg0, f32 *, 8) + (temp_fv0 * temp_fs1));
                    temp_fv0_2 = (f32) func_80020578(0x1E, 0x32) / 100.0f;
                    M2C_FIELD(temp_v0, f32 *, 0xE4) = temp_fv0_2;
                    M2C_FIELD(temp_v0, f32 *, 0xE0) = temp_fv0_2;
                    if (func_800205BC(0x28) & 0xFF) {
                      s32 var_v0_1;
                        var_v0_1 = 0x80707010;
                      M2C_FIELD(temp_v0, s32 *, 0x10C) = var_v0_1;
                    } else {
                      s32 var_v0_2;
                        var_v0_2 = 0x80808080;
                      M2C_FIELD(temp_v0, s32 *, 0x10C) = var_v0_2;
                    }
                    
                    M2C_FIELD(temp_v0, f32 *, 0xF4) = (f32) ((f32) ((f64) func_80020540(1) * temp_fs2) / 100.0f);
                    M2C_FIELD(temp_v0, f32 *, 0xF8) = (f32) ((f32) ((f64) func_80020578(0, 3) * temp_fs2) / 100.0f);
                    M2C_FIELD(temp_v0, f32 *, 0xFC) = (f32) ((f32) ((f64) func_80020540(1) * temp_fs2) / 100.0f);
                    temp_fv1 = (f64) func_80020540(0x14) * D_80063B50;
                    M2C_FIELD(temp_v0, s16 *, 0x12A) = 7;
                    M2C_FIELD(temp_v0, s8 *, 0x11C) = -0x10;
                    M2C_FIELD(temp_v0, f32 *, 0x104) = -2.048f;
                    M2C_FIELD(temp_v0, f32 *, 0xEC) = (f32) temp_fv1;
                }
                var_s1 += 1;
            } while (var_s1 < (arg2 & 0xFFFF));
        }
    }
}

