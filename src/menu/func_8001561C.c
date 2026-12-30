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

s32 setSpriteLayer(void *, s32);                         /* extern */

/* Slides a menu item 24 units per frame toward the right edge (clamped at 1024), slowing its speed and updating its sprite layer. */ void func_8001561C(void *item) {
    f32 curPos;
    s32 layer;
    f32 newPos;

    newPos = (f32) ((*(f32 *)((s8 *)item + 0x120)) + 24.0f);
    (*(f32 *)((s8 *)item + 0x120)) = newPos;
    (*(u16 *)((s8 *)item + 0x158)) = (u16) ((*(u16 *)((s8 *)item + 0x158)) | 5);
    (*(u8 *)((s8 *)item + 0x150)) = (u8) ((*(u8 *)((s8 *)item + 0x150)) - 4);
    (*(f32 *)((s8 *)item + 0x12C)) = (f32) ((*(f32 *)((s8 *)item + 0x12C)) - 0.1919862f);
    if ((*(f32 *)((s8 *)item + 0x120)) >= 1024.0f) {
        (*(f32 *)((s8 *)item + 0x120)) = 1024.0f;
        (*(u8 *)((s8 *)item + 0x150)) = 0U;
    }
    curPos = (*(f32 *)((s8 *)item + 0x120));
    layer = (u32) curPos;
    setSpriteLayer(item, layer & 0xFFFF);
}

