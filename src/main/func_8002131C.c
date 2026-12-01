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

void func_8002D2FC(void *); /* matched callee */
M2C_UNK func_80020F38(void *, void *, s32);         /* extern */
s32 func_8002C9E0(void *);                          /* extern */
M2C_UNK func_8002CAE4(void *, s32, s32);            /* extern */

void func_8002131C(void *arg0, void *arg1, void *arg2) {
    s32 temp_s0_2;
    s32 var_s3;
    void *temp_s0;
    void *temp_s4;
    void *temp_v1;

    var_s3 = 0;
    M2C_FIELD(arg2, s32 *, 0) = (s32) (M2C_FIELD(arg2, s32 *, 0) | (1 << M2C_FIELD(arg1, s32 *, 0x10)));
    if (M2C_FIELD(arg2, u16 *, 0x2C) != 0) {
        do {
            temp_s0 = *(s32 *)(((var_s3 & 0xFFFF) * 4) + M2C_FIELD(arg2, s32 *, 0x30));
            temp_s4 = M2C_FIELD(temp_s0, M2C_UNK **, 4);
            if (M2C_FIELD(arg0, s32 *, 0) & 1) {
                func_8002CAE4(temp_s4, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x28));
            }
            if (M2C_FIELD(temp_s0, s32 *, 0xC) == 0) {
                M2C_FIELD(temp_s0, s32 *, 0xC) = func_8002C9E0(temp_s0);
            }
            temp_s0_2 = M2C_FIELD(temp_s0, s32 *, 0xC);
            if (M2C_FIELD((temp_s0_2 + M2C_FIELD(arg1, s32 *, 0x10)), u8 *, 0x38) == 0) {
                func_80020F38(arg1, arg2, temp_s0_2);
                if (M2C_FIELD(arg0, s32 *, 0) & 1) {
                    func_8002D2FC(temp_s4);
                }
            }
            temp_v1 = temp_s0_2 + M2C_FIELD(arg1, s32 *, 0x10);
            M2C_FIELD(temp_v1, u8 *, 0x38) = (u8) (M2C_FIELD(temp_v1, u8 *, 0x38) + 1);
            var_s3 += 1;
        } while ((u32) (var_s3 & 0xFFFF) < (u16) M2C_FIELD(arg2, u16 *, 0x2C));
    }
}

