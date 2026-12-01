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

void func_8000E0FC(s32, s32, s32, s32, u16, u16); /* matched callee */
M2C_UNK func_80021F90(s32, M2C_UNK *);              /* extern */
extern M2C_UNK func_8000B2C0;
extern M2C_UNK func_8000B330;

void func_80007680(s32 arg0, s32 arg1, M2C_UNK *arg2) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = arg1 & 0xFFFF;
    func_8000E0FC(arg0, 0, 4, temp_s0, 0U, 1U);
    func_80021F90(temp_s0, &func_8000B330);
    func_80021F90(temp_s0, &func_8000B2C0);
    temp_s1 = (arg1 + 1) & 0xFFFF;
    func_8000E0FC(arg0, 0, 4, temp_s1, 0U, 1U);
    func_80021F90(temp_s1, &func_8000B330);
    if (arg2 != NULL) {
        func_80021F90(temp_s1, arg2);
    }
}

