#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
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

/* Advances one fade-in step: raises the sprite's alpha byte (0x150) by 4, clamping it to 0x80 once it reaches 0x7D. */ void func_800157E8(void *sprite) {
    u8 alphaValue;
    u8 alpha;

    alpha = M2C_FIELD(sprite, u8 *, 0x150);
    alphaValue = alpha;
    if (alphaValue >= 0x7DU) { M2C_FIELD(sprite, u8 *, 0x150) = (u8) (0x80); } else { M2C_FIELD(sprite, u8 *, 0x150) = (u8) (alphaValue + 4); }
}

