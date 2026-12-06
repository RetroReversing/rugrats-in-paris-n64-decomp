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

extern void *gSpriteList;

/* Walks gSpriteList and, for each sprite in the given group (high byte of its key) other than exceptId, calls its callback and sets its 0x300 display flags. */ void func_80022128(s32 group, s32 exceptId, M2C_UNK (*arg2)(void *)) {
    u16 spriteKey;
    void *sprite;
    void *cur;

    cur = gSpriteList;
    if (cur != NULL) {
        do {
            spriteKey = M2C_FIELD(cur, u16 *, 0x15A);
            if (((spriteKey & 0xFF00) == (group & 0xFFFF)) && (sprite = cur, (spriteKey != (exceptId & 0xFFFF)))) {
                cur = M2C_FIELD(cur, M2C_UNK **, 0);
                arg2(sprite);
                do {
                    M2C_FIELD(sprite, u16 *, 0x158) = (u16) (M2C_FIELD(sprite, u16 *, 0x158) | 0x300);
                } while (0);
            } else {
                cur = M2C_FIELD(cur, M2C_UNK **, 0);
            }
        } while (cur != NULL);
    }
}

