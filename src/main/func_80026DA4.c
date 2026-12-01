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

s32 func_80026D18();
void *func_800271E4();
s32 func_80027270();
s32 func_800272B8();
s32 func_80027430();
s32 func_80027468();
s32 memcpy();

s32 func_80026DA4(void *arg0, void *arg1, s32 arg2) {
    s32 temp_v0_2;
    u32 temp_v1;
    u32 var_a2;
    void *temp_v0;

    temp_v0_2 = func_80026D18(arg0, arg2);
    if (temp_v0_2 == 0) {
        return 0;
    }
    temp_v0 = func_800271E4(M2C_FIELD(arg0, s32 *, 0xC), temp_v0_2);
    var_a2 = M2C_FIELD(temp_v0, u32 *, 8);
    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    if (temp_v1 < var_a2) {
        var_a2 = temp_v1;
    }
    memcpy(M2C_FIELD(temp_v0, s32 *, 4), M2C_FIELD(arg1, s32 *, 4), var_a2);
    func_80027468(arg1);
    func_80027270(arg0 + 0xC, arg1);
    func_800272B8(arg0, arg1);
    return func_80027430(temp_v0);
}

