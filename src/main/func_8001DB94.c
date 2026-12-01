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

s32 func_8003FFE4();
s32 func_8003E754();
extern char D_8005E964[];
extern u16 D_800BFEB2;
extern s32 D_800C01D0;
extern u8 D_80117891;

void func_8001DB94(s32 arg0) {
    s32 temp_v0_2;
    void *temp_v0;

    if (D_800C01D0 == -1) {
        temp_v0 = (arg0 * 0xC) + D_8005E964;
        temp_v0_2 = func_8003FFE4((s32) D_800BFEB2, (s32) M2C_FIELD(temp_v0, u16 *, 6), M2C_FIELD(temp_v0, s32 *, 8), 0);
        D_800C01D0 = temp_v0_2;
        func_8003E754(D_80117891, 0, temp_v0_2, 0);
    }
}

