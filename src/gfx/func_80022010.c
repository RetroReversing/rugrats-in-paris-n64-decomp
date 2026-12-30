#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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

extern M2C_UNK *gSpriteList;

/* Calls callback on each sprite in gSpriteList and sets flag bits 0x300 in each sprite's word at 0x158. */
void func_80022010(M2C_UNK (*callback)(M2C_UNK *)) {
    M2C_UNK *sprite;
    M2C_UNK *next;

    next = gSpriteList;
    if (next != NULL) {
        do {
            sprite = next;
            next = M2C_FIELD(next, M2C_UNK **, 0);
            callback(sprite);
            M2C_FIELD(sprite, u16 *, 0x158) = (u16) (M2C_FIELD(sprite, u16 *, 0x158) | 0x300);
        } while (next != NULL);
    }
}

