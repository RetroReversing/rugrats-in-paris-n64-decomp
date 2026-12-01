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
s32 func_80020540();
s32 func_80020578();
extern f64 D_80063B80;
extern f64 D_80063B88;
extern s32 D_8011F7D8;

void func_800055BC(s32 arg0, f32 arg1, f32 arg2, f32 arg3, u16 arg4) {
    f32 temp_fv0;
    f64 temp_fs0;
    f64 temp_fv0_2;
    s32 var_s1;
    void *temp_s0;

    if (D_8011F7D8 & 4) {
        var_s1 = 0;
        if (arg4 != 0) {
            
            do { 
                temp_s0 = func_8001FDBC(0x1FF, 0x1F00000C, 0.0f, 0.0f, 0.0f, 0x45);
                temp_fv0 = (f32) func_80020578(0x384, 0x44C) / 100.0f;
            temp_fs0 = 256.0;
                M2C_FIELD(temp_s0, f32 *, 0xA4) = arg1;
                M2C_FIELD(temp_s0, f32 *, 0xA8) = arg2;
                M2C_FIELD(temp_s0, f32 *, 0xAC) = arg3;
                M2C_FIELD(temp_s0, f32 *, 0xE4) = temp_fv0;
                M2C_FIELD(temp_s0, f32 *, 0xE0) = temp_fv0;
                M2C_FIELD(temp_s0, f32 *, 0xF4) = (f32) ((f32) ((f64) func_80020540(0x14) * temp_fs0) / 100.0f);
                M2C_FIELD(temp_s0, f32 *, 0xF8) = (f32) ((f32) ((f64) func_80020578(0x14, 0x28) * temp_fs0) / 100.0f);
                M2C_FIELD(temp_s0, f32 *, 0xFC) = (f32) ((f32) ((f64) func_80020540(0x14) * temp_fs0) / 100.0f);
                var_s1 += 1;
                temp_fv0_2 = (f64) func_80020540(0xA) * D_80063B88;
                M2C_FIELD(temp_s0, s32 *, 0x10C) = 0x80606060;
                M2C_FIELD(temp_s0, s16 *, 0x12A) = 9;
                M2C_FIELD(temp_s0, s8 *, 0x11C) = -0xE;
                M2C_FIELD(temp_s0, f32 *, 0xEC) = (f32) temp_fv0_2;
            } while ((u32) (var_s1 & 0xFFFF) < arg4);
        }
    }
}

