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

s32 setSpriteLayer();

/* Clears the sprite's 0x150 field, nudges its position by 1 on each axis and bumps its layer by one. */ void func_8000B2C0(void *sprite) {
    M2C_FIELD(sprite, s32 *, 0x150) = 0;
    M2C_FIELD(sprite, f32 *, 0x118) += 1.0f;
    M2C_FIELD(sprite, f32 *, 0x11C) += 1.0f;
    setSpriteLayer(sprite, (M2C_FIELD(sprite, u16 *, 0x15C) + 1) & 0xFFFF);
}

