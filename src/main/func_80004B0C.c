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
float func_8004B770(float); /* matched callee */
float func_8004C250(float); /* matched callee */
extern s32 D_8011F7D8;
extern M2C_UNK func_80004AE0;

void func_80004B0C(void *arg0, s32 arg1) {
    f32 temp_fs0;
    f32 temp_fv0;
    void *temp_v0;

    if (D_8011F7D8 & 4) {
        temp_v0 = func_8001FDBC(0x1FF, 0x78, 0.0f, 0.0f, 0.0f, 0x445);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, u16 *, 0x12A) = 8U;
            M2C_FIELD(temp_v0, f32 *, 0xE4) = 4.0f;
            M2C_FIELD(temp_v0, f32 *, 0xE0) = 4.0f;
            M2C_FIELD(temp_v0, s8 *, 0x11C) = (s8) -(0x40 / (s32) M2C_FIELD(temp_v0, u16 *, 0x12A));
            M2C_FIELD(temp_v0, f32 *, 0xE8) = (f32) (M2C_FIELD(arg0, f32 *, 0x78) + 3.1415925f);
            M2C_FIELD(temp_v0, s32 *, 0x10C) = (s32) (arg1 | 0x40000000);
            temp_fs0 = func_8004C250(M2C_FIELD(temp_v0, f32 *, 0xE8));
            temp_fv0 = func_8004B770(M2C_FIELD(temp_v0, f32 *, 0xE8));
            M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) + (temp_fs0 * 166.4f));
            M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 0x6C) + 25.6f);
            M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) + (temp_fv0 * 166.4f));
            M2C_FIELD(temp_v0, M2C_UNK **, 0x90) = &func_80004AE0;
        }
    }
}

