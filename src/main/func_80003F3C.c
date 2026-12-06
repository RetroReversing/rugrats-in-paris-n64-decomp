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

M2C_UNK freeEffectObject();                            /* extern */

/* Rebuilds the effect's eight corner points from its source box, moves the source along its speed, and frees the effect when its life counter reaches zero. */ void func_80003F3C(void *effect) {
    s32 lifeLeft;
    void *source;

    source = M2C_FIELD(effect, M2C_UNK **, 0x94);
    M2C_FIELD(effect, f32 *, 0xA4) = (f32) (M2C_FIELD(source, f32 *, 0) - M2C_FIELD(source, f32 *, 0xC));
    M2C_FIELD(effect, f32 *, 0xA8) = (f32) M2C_FIELD(source, f32 *, 4);
    M2C_FIELD(effect, f32 *, 0xAC) = (f32) (M2C_FIELD(source, f32 *, 8) - M2C_FIELD(source, f32 *, 0xC));
    M2C_FIELD(effect, f32 *, 0xB0) = (f32) (M2C_FIELD(source, f32 *, 0) - M2C_FIELD(source, f32 *, 0xC));
    M2C_FIELD(effect, f32 *, 0xB4) = (f32) M2C_FIELD(source, f32 *, 4);
    M2C_FIELD(effect, f32 *, 0xB8) = (f32) (M2C_FIELD(source, f32 *, 8) + M2C_FIELD(source, f32 *, 0xC));
    M2C_FIELD(effect, f32 *, 0xBC) = (f32) (M2C_FIELD(source, f32 *, 0) + M2C_FIELD(source, f32 *, 0xC));
    M2C_FIELD(effect, f32 *, 0xC0) = (f32) M2C_FIELD(source, f32 *, 4);
    M2C_FIELD(effect, f32 *, 0xC4) = (f32) (M2C_FIELD(source, f32 *, 8) - M2C_FIELD(source, f32 *, 0xC));
    M2C_FIELD(effect, f32 *, 0xC8) = (f32) (M2C_FIELD(source, f32 *, 0) + M2C_FIELD(source, f32 *, 0xC));
    M2C_FIELD(effect, f32 *, 0xCC) = (f32) M2C_FIELD(source, f32 *, 4);
    M2C_FIELD(effect, f32 *, 0xD0) = (f32) (M2C_FIELD(source, f32 *, 8) + M2C_FIELD(source, f32 *, 0xC));
    M2C_FIELD(source, f32 *, 0xC) = (f32) (M2C_FIELD(source, f32 *, 0xC) + M2C_FIELD(source, f32 *, 0x10));
    lifeLeft = M2C_FIELD(source, s32 *, 0x18) - 1;
    M2C_FIELD(source, s32 *, 0x18) = lifeLeft;
    M2C_FIELD(source, f32 *, 0x10) = (f32) (M2C_FIELD(source, f32 *, 0x10) + M2C_FIELD(source, f32 *, 0x14));
    if (lifeLeft == 0) {
        freeEffectObject();
    }
}

