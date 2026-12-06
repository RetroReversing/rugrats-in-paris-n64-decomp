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

M2C_UNK setSpriteLayer(void *, s32);                         /* extern */

/* Pushes a sprite 24 units deeper each frame, fades its alpha by 4, sets its flag bits, and clamps depth at 1024 with alpha cleared. */ void func_800156FC(void *sprite) {
    f32 layerDepth;
    u16 layer;
    f32 newDepth;

    newDepth = (f32) (M2C_FIELD(sprite, f32 *, 0x120) + 24.0f);
    M2C_FIELD(sprite, f32 *, 0x120) = newDepth;
    M2C_FIELD(sprite, u16 *, 0x158) = (u16) (M2C_FIELD(sprite, u16 *, 0x158) | 5);
    M2C_FIELD(sprite, u8 *, 0x150) = (u8) (M2C_FIELD(sprite, u8 *, 0x150) - 4);
    if (M2C_FIELD(sprite, f32 *, 0x120) >= 1024.0f) {
        M2C_FIELD(sprite, f32 *, 0x120) = 1024.0f;
        M2C_FIELD(sprite, u8 *, 0x150) = 0U;
    }
    layerDepth = M2C_FIELD(sprite, f32 *, 0x120);
    layer = (u32)layerDepth;
    setSpriteLayer(sprite, layer & 0xFFFF);
}

