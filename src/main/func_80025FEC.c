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

M2C_UNK (**func_80025E84(u8))(s32);                 /* extern */
s32 (*func_80025EB8(u8))(s32, s32);                 /* extern */
M2C_UNK func_80025F98(s32);                         /* extern */

s32 func_80025FEC(void *arg0) {
    M2C_UNK (**temp_v0_2)(s32);
    s32 (*temp_v0)(s32, s32);
    s32 temp_a0_3;
    u8 var_s1;
    s32 var_v1_entry;
    u8 temp_a0;
    u8 temp_a0_2;
    u8 temp;

    temp = M2C_FIELD(arg0, u8 *, 0x18);
    temp_a0 = temp;
    var_s1 = 1;
    if (temp_a0 != 0) {
        temp_v0 = func_80025EB8(temp_a0);
        var_v1_entry = 1 & 0xFF;
        if (temp_v0 != NULL) {
            do { var_s1 = temp_v0(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14)); } while (0);
            goto block_3;
        }
    } else {
block_3:
    }
    if (var_s1 != 1) {
        return 1;
    }
    temp_a0_2 = M2C_FIELD(arg0, u8 *, 0x19);
    if (temp_a0_2 != 0) {
        temp_v0_2 = func_80025E84(temp_a0_2);
        if (temp_v0_2 != NULL) {
            (*temp_v0_2)(M2C_FIELD(arg0, s32 *, 0x14));
        }
    }
    temp_a0_3 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_a0_3 != 0) {
        func_80025F98(temp_a0_3);
    }
    return 1;
}

