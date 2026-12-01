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
M2C_UNK func_8002458C(f32 *, f32 *);                /* extern */

void func_80000964(void *arg0, void *arg1) {
    f32 sp10[3];
    f32 sp20[3];
    f32 temp_fv0;

    temp_fv0 = func_8004C250(M2C_FIELD(arg0, f32 *, 0x78)) * 256.0f;
    sp10[1] = 0;
    sp10[0] = temp_fv0;
    sp10[2] = func_8004B770(M2C_FIELD(arg0, f32 *, 0x78)) * 256.0f;
    sp20[0] = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0x68);
    sp20[1] = 0;
    sp20[2] = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(arg0, f32 *, 0x70);
    func_8002458C(sp10, sp20);
}

