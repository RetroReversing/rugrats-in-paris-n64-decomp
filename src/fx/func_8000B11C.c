#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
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

/* Lowers the sprite's alpha by 4, stopping at 0. */
void func_8000B11C(void *sprite) {
    u8 alpha;

    alpha = M2C_FIELD(sprite, u8 *, 0x150);
    if (alpha >= 4U) {
        M2C_FIELD(sprite, u8 *, 0x150) = (u8) (alpha - 4);
    } else {
        M2C_FIELD(sprite, u8 *, 0x150) = 0U;
    }
}
