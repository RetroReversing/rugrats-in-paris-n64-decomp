#include "common_local_source_1129576400611.h"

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

s32 func_80000460(void); /* matched callee */
void * func_8001EF34(s32 *, s32, s32, s32); /* matched callee */
float func_8004B770(float); /* matched callee */
float func_8004C250(float); /* matched callee */
s32 func_80130238(void *arg0, void *arg1, s32 arg2) {
    f32 temp_fv0;
    s32 temp_s0;

    temp_s0 = func_80000460();
    M2C_FIELD(temp_s0, M2C_UNK **, 4) = func_8001EF34(NULL, 0, 0, 0);
    M2C_FIELD(temp_s0, s16 *, 0x34) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x194) = 4;
    M2C_FIELD(temp_s0, s32 *, 0x198) = arg2;
    M2C_FIELD(temp_s0, s32 *, 0x19C) = 0;
    M2C_FIELD(temp_s0, f32 *, 0x1A8) = -102.4f;
    M2C_FIELD(temp_s0, f32 *, 0x1AC) = -76.8f;
    M2C_FIELD(temp_s0, f32 *, 0x1B0) = -51.2f;
    M2C_FIELD(temp_s0, f32 *, 0x1B4) = 102.4f;
    M2C_FIELD(temp_s0, f32 *, 0x1B8) = 76.8f;
    M2C_FIELD(temp_s0, f32 *, 0x1BC) = 51.2f;
    M2C_FIELD(temp_s0, f32 *, 0x68) = (f32) (M2C_FIELD(arg1, f32 *, 0x68) + (M2C_FIELD(arg0, f32 *, 0x48) * func_8004C250(M2C_FIELD(arg1, f32 *, 0x78) + M2C_FIELD(arg0, f32 *, 0x44))));
    M2C_FIELD(temp_s0, f32 *, 0x6C) = (f32) (M2C_FIELD(arg1, f32 *, 0x6C) + M2C_FIELD(arg0, f32 *, 0x54));
    temp_fv0 = M2C_FIELD(arg1, f32 *, 0x70) + (M2C_FIELD(arg0, f32 *, 0x48) * func_8004B770(M2C_FIELD(arg1, f32 *, 0x78) + M2C_FIELD(arg0, f32 *, 0x44)));
    M2C_FIELD(temp_s0, s32 *, 0x74) = 0;
    M2C_FIELD(temp_s0, f32 *, 0x70) = temp_fv0;
    M2C_FIELD(temp_s0, f32 *, 0x78) = (f32) M2C_FIELD(arg1, f32 *, 0x78);
    M2C_FIELD(temp_s0, s32 *, 0x7C) = 0;
    return temp_s0;
}
