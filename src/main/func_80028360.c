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

s32 func_800283DC(s32, s32, s32, s32, u8 *); /* matched callee */
extern u8 D_800C01D8;
extern s32 D_80112370;
extern M2C_UNK D_80117898;

s32 func_80028360(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_a3;

    temp_a3 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((M2C_FIELD(arg0, s32 *, 8) >= (arg2 + temp_a3)) && !(arg2 & 1)) {
        if (arg1 & 7) {
            goto block_6;
        }
        return func_800283DC(M2C_FIELD(arg0, s32 *, 0x10) + temp_a3, arg1, arg2, (s32) &D_80117898, &D_800C01D8) & 0xFF;
    }
block_6:
    D_80112370 = 8;
    return 0;
}

