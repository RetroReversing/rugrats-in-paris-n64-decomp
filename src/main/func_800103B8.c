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

s32 setSpriteLayer();
s32 freeSprite();

/* Counts down a sprite's life timer each frame, frees the sprite when it runs out, and sets its alpha for fade-in and fade-out. */ void func_800103B8(void *sprite) {
    s32 life;

    (*(f32 *)((s8 *)sprite + 0x11C)) -= 1.0f;
    setSpriteLayer(sprite, 0x100);
    life = ((s32) (*(f32 *)((s8 *)sprite + 0x11C)));
    if (life <= 0) {
        freeSprite(sprite);
        return;
    }
    if (life >= 0x9D) {
        if (((life - 0x9C) < 0x41) && ((0xFF - ((life - 0x9C) * 4)) >= 0)) {
            (*(s8 *)((s8 *)sprite + 0x150)) = (s8) ~((life - 0x9C) * 4);
            return;
        }
        goto block_8;
    }
    if (life < 0x40) {
        if ((((life - 0x40) * 4) + 0xFF) < 0) {
block_8:
            (*(s8 *)((s8 *)sprite + 0x150)) = 0;
            return;
        }
        (*(s8 *)((s8 *)sprite + 0x150)) = (((life - 0x40) * 4) - 1); goto block_10;
    }
(*(u8 *)((s8 *)sprite + 0x150)) = 0xFF;
block_10: ;
}

