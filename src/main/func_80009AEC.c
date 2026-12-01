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
s32 func_80020578(M2C_UNK, M2C_UNK);                /* extern */
extern f64 D_80063C80;

void func_80009AEC(s32 arg0, void *arg1) {
    f32 __repair_pin_0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f64 temp_fv0_3;
    s32 var_s1;
    u16 temp_a0;
    void *temp_s0;
    f32 temp_copy;

    temp_a0 = arg0;
    var_s1 = 0;
    if (temp_a0 != 0) {
        do {
            temp_s0 = func_8001FDBC(0x5488, 0x1F00000C, 0.0f, 0.0f, 0.0f, 0x45);
            temp_fv0 = (f32) func_80020578(0x15E, 0x190) / 100.0f;
            M2C_FIELD(temp_s0, f32 *, 0xE4) = temp_fv0;
            M2C_FIELD(temp_s0, f32 *, 0xE0) = temp_fv0;
            M2C_FIELD(temp_s0, f32 *, 0xA4) = (f32) M2C_FIELD(arg1, f32 *, 0);
            M2C_FIELD(temp_s0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg1, f32 *, 4) + 166.4f);
            temp_copy = (f32) M2C_FIELD(arg1, f32 *, 8);
            M2C_FIELD(temp_s0, s32 *, 0x10C) = 0x80806060;
            M2C_FIELD(temp_s0, f32 *, 0xAC) = temp_copy;
            temp_fv0_2 = (f32) func_80020578(0x800, 0x1000) / (__repair_pin_0 = 1000.0f);
            M2C_FIELD(temp_s0, f32 *, 0xF4) = temp_fv0_2;
            if ((u32) (var_s1 & 0xFFFF) >= (u32) (temp_a0 >> 1)) {
                M2C_FIELD(temp_s0, f32 *, 0xF4) = (f32) -temp_fv0_2;
            }
            M2C_FIELD(temp_s0, f32 *, 0xF8) = (f32) ((f32) func_80020578(0xC00, 0x1200) / (__repair_pin_0 = 1000.0f));
            temp_fv0_3 = (f64) func_80020540(0xA) * D_80063C80;
            var_s1 += 1;
            M2C_FIELD(temp_s0, s16 *, 0x12A) = 0xA;
            M2C_FIELD(temp_s0, s8 *, 0x11C) = -0xC;
            M2C_FIELD(temp_s0, f32 *, 0xEC) = (f32) temp_fv0_3;
        } while ((u32) (var_s1 & 0xFFFF) < temp_a0);
    }
}

