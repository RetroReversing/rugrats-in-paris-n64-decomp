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
extern M2C_UNK D_8005A334;
extern s32 D_8011F7D8;
extern M2C_UNK func_80004304;

void func_80004368(void *arg0) {
    void *temp_v0;

    if (D_8011F7D8 & 4) {
        temp_v0 = func_8001FDBC(0x5488, 0x1F00002C, 0.0f, 0.0f, 0.0f, 0);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, M2C_UNK **, 0xA0) = &D_8005A334;
            do { M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0); } while (0);
            M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) M2C_FIELD(arg0, f32 *, 4);
            M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) M2C_FIELD(arg0, f32 *, 8);
            M2C_FIELD(temp_v0, s8 *, 0x10C) = 0x50;
            M2C_FIELD(temp_v0, M2C_UNK **, 0x90) = &func_80004304;
            M2C_FIELD(temp_v0, f32 *, 0xE4) = 1.0f;
            M2C_FIELD(temp_v0, f32 *, 0xE0) = 1.0f;
        }
    }
}

