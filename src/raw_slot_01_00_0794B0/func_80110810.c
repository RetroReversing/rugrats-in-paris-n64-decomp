#include "common.h"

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

s32 func_8001DDF0(s32, s32); /* matched callee */
extern u16 D_80127DEC;
extern u16 D_80127DEE;

void func_80110810(void *arg0, s32 arg1) {
    s32 var_a1;
    u16 *var_s0;
    u16 temp_v1;
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0x1EC);
    if (temp == 0) {
        var_s0 = &D_80127DEC;
        var_a1 = 0;
      func_8001DDF0(7, var_a1);
    } else {
        var_s0 = &D_80127DEE;
        var_a1 = 7;
      func_8001DDF0(7, var_a1);
    }
    temp_v1 = *var_s0;
    if (temp_v1 >= (u32) (arg1 & 0xFFFF)) {
        *var_s0 = temp_v1 - arg1;
    } else {
        *var_s0 = 0;
    }
}
