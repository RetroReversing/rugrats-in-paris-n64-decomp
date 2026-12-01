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

M2C_UNK func_800211F0(void *, s32);                 /* extern */
M2C_UNK func_8002D28C(s32);                         /* extern */
s32 func_8002D30C(s32);                             /* extern */

void func_8002144C(s32 *arg0, void *arg1, void *arg2) {
    s32 temp_a0;
    s32 temp_s0_2;
    s32 temp_v1_2;
    s32 var_s1;
    void *temp_s0;
    void *temp_v1;

    var_s1 = 0;
    M2C_FIELD(arg2, s32 *, 0) = (s32) (M2C_FIELD(arg2, s32 *, 0) & ~(1 << M2C_FIELD(arg1, s32 *, 0x10)));
    if (M2C_FIELD(arg2, u16 *, 0x2C) != 0) {
        do {
            temp_s0 = *(s32 *)(((var_s1 & 0xFFFF) * 4) + M2C_FIELD(arg2, s32 *, 0x30));
            temp_a0 = M2C_FIELD(temp_s0, s32 *, 0xC);
            temp_v1 = temp_a0 + M2C_FIELD(arg1, s32 *, 0x10);
            M2C_FIELD(temp_v1, u8 *, 0x38) = (u8) (M2C_FIELD(temp_v1, u8 *, 0x38) - 1);
            temp_v1_2 = M2C_FIELD(arg1, s32 *, 0x10);
            if (M2C_FIELD((temp_a0 + temp_v1_2), u8 *, 0x38) == 0) {
                func_800211F0(arg1, M2C_FIELD(((temp_v1_2 * 4) + temp_a0), s32 *, 0x30));
                if (*arg0 & 1) {
                    temp_s0_2 = M2C_FIELD(temp_s0, s32 *, 4);
                    if (func_8002D30C(temp_s0_2) == 0) {
                        func_8002D28C(temp_s0_2);
                    }
                }
            }
            var_s1 += 1;
        } while ((u32) (var_s1 & 0xFFFF) < (u16) M2C_FIELD(arg2, u16 *, 0x2C));
    }
}

