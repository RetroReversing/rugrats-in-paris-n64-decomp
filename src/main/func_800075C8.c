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

M2C_UNK func_800278F8(s32);                         /* extern */

void func_800075C8(void *arg0, s32 arg1, u32 arg2, s32 arg3) {
    s32 var_s0;
    s32 var_v0;
    u32 temp;

    var_s0 = arg1;
    if (var_s0 >= 0) {
        temp = (u32) var_s0;
        if (temp < arg2) {
            func_800278F8(var_s0);
            return;
        }
        func_800278F8((s32) arg2);
        var_s0 -= arg2;
        if (var_s0 != 0) {
            goto block_4;
        }
    } else {
block_4:
do {
        func_800278F8(1);
        if (!(arg3 & 0xFFFF)) {
            var_v0 = M2C_FIELD(arg0, s32 *, 0xC) & 0x401;
        } else {
            var_v0 = M2C_FIELD(arg0, s32 *, 4) & 0x401;
        }
        if (!(var_v0 == 0))
      break;

            var_s0 -= var_s0 > 0;
            } while (var_s0 != 0);
    }
}

