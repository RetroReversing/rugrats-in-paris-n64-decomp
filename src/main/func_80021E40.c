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

void *allocSpriteSlot(s32);                           /* extern */

/* Allocates a sprite on the given layer, sets its position, size, colour (opaque) and flags, and returns it, or NULL if no slot is free. */ void *func_80021E40(s32 layer, f32 x, f32 y, s32 extraFlags, u16 width, u16 height, u8 r, u8 g, u8 b) {
    void *sprite;
    u16 flags;

    sprite = allocSpriteSlot(layer & 0xFFFF);
    if (sprite != NULL) {
        M2C_FIELD(sprite, f32 *, 0x118) = x;
        M2C_FIELD(sprite, f32 *, 0x11C) = y;
        M2C_FIELD(sprite, u16 *, 0x15E) = width;
        M2C_FIELD(sprite, u16 *, 0x160) = height;
        flags = M2C_FIELD(sprite, u16 *, 0x158);
        M2C_FIELD(sprite, s32 *, 0x150) = (s32) (0x80000000 | r << 0x10 | g << 8 | b);
        M2C_FIELD(sprite, u16 *, 0x158) = (u16) (flags | extraFlags | 0x80);
    }
    return sprite;
}

