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

float func_8004B770(float); /* matched callee */
float func_8004C250(float); /* matched callee */
M2C_UNK func_8001FE4C(void *);                      /* extern */
extern s32 D_800BF248;

void func_80007C20(void *arg0) {
    f32 temp_fa0;
    u16 temp_v0;
    u16 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_3;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x94);
    temp_v1 = M2C_FIELD(temp_s0, u16 *, 0x14);
    switch (temp_v1) {
    case 0:
        M2C_FIELD(temp_s0, f32 *, 4) = (f32) (M2C_FIELD(temp_s0, f32 *, 4) + ((f32) D_800BF248 * 5.12f));
        temp_v1_3 = M2C_FIELD(arg0, u8 *, 0x10C);
        if (temp_v1_3 < 0x78U) {
            M2C_FIELD(arg0, u8 *, 0x10C) = (u8) (temp_v1_3 + 8);
        }
        if (M2C_FIELD(temp_s0, f32 *, 4) >= 153.6f) {
            M2C_FIELD(temp_s0, f32 *, 4) = 153.6f;
            M2C_FIELD(temp_s0, u16 *, 0x16) = 0U;
            M2C_FIELD(temp_s0, u16 *, 0x14) = (u16) (M2C_FIELD(temp_s0, u16 *, 0x14) + 1);
        }
        break;
    case 1:
        temp_v0 = M2C_FIELD(temp_s0, u16 *, 0x16) + 1;
        M2C_FIELD(temp_s0, u16 *, 0x16) = temp_v0;
        if ((u32) (temp_v0 & 0xFFFF) >= 0x14U) {
            M2C_FIELD(temp_s0, u16 *, 0x14) = (u16) (M2C_FIELD(temp_s0, u16 *, 0x14) + 1); break;
        }
        break;
    default:
        M2C_FIELD(temp_s0, f32 *, 4) = (f32) (M2C_FIELD(temp_s0, f32 *, 4) - 10.24f);
        temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x10C);
        if (temp_v1_2 >= 8U) {
            M2C_FIELD(arg0, u8 *, 0x10C) = (u8) (temp_v1_2 - 8);
        }
        if (M2C_FIELD(temp_s0, f32 *, 4) <= 0.0f) {
            func_8001FE4C(arg0);
            return;
        }
        break;
    }
    temp_fa0 = M2C_FIELD(temp_s0, f32 *, 0) + ((f32) D_800BF248 * 0.08726646f);
    M2C_FIELD(temp_s0, f32 *, 0) = temp_fa0;
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_s0, f32 *, 8) + (M2C_FIELD(temp_s0, f32 *, 4) * func_8004C250(temp_fa0)));
    M2C_FIELD(arg0, f32 *, 0xAC) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x10) + (M2C_FIELD(temp_s0, f32 *, 4) * func_8004B770(M2C_FIELD(temp_s0, f32 *, 0))));
}

