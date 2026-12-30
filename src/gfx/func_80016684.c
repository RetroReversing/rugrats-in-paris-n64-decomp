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

extern void *gSpriteList;
extern f32 gBackdropDepth;

/* Walks gSpriteList looking for a group 0x100 sprite at gBackdropDepth; the result is 0 in every path the compiler keeps. */ s32 func_80016684(void) {
    s32 found;
    void *sprite;

    sprite = gSpriteList;
    found = 0;
    if (sprite != NULL) {
for (;;)
{
        if (((M2C_FIELD(sprite, u16 *, 0x15A) & 0xFF00) != 0x100) || (found = 1, (M2C_FIELD(sprite, f32 *, 0x120) == gBackdropDepth))) {
            sprite = M2C_FIELD(sprite, M2C_UNK **, 0);
            found = 0;
            if (sprite != NULL) {
                continue;
            }
        }
break;
}
    }
    return found;
}

