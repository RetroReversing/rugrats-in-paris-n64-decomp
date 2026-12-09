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

void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 randomSymmetric(s32); /* matched callee */
extern M2C_UNK gEffectSpriteDescTable;
extern f64 gSpinDegToRad;

/* Spawns a short-lived effect at pos with the given scale and a random spin, if the spawn succeeds. */ void func_80004C88(void *pos, f32 scale) {
    f64 spin;
    void *effect;

    effect = spawnEffectObject(0x5488, 0x1F00000C, 0.0f, 0.0f, 0.0f, 0x45);
    if (effect != NULL) {
        M2C_FIELD(effect, M2C_UNK **, 0xA0) = &gEffectSpriteDescTable;
        M2C_FIELD(effect, f32 *, 0xA4) = (f32) M2C_FIELD(pos, f32 *, 0);
        M2C_FIELD(effect, f32 *, 0xA8) = (f32) M2C_FIELD(pos, f32 *, 4);
        M2C_FIELD(effect, f32 *, 0xAC) = (f32) M2C_FIELD(pos, f32 *, 8);
        spin = (f64) randomSymmetric(0xA) * gSpinDegToRad;
        M2C_FIELD(effect, s16 *, 0x12A) = 0xA;
        M2C_FIELD(effect, f32 *, 0xE4) = scale;
        M2C_FIELD(effect, f32 *, 0xE0) = scale;
        M2C_FIELD(effect, s32 *, 0x10C) = 0x80303030;
        M2C_FIELD(effect, s8 *, 0x11C) = -0xC;
        M2C_FIELD(effect, f32 *, 0xEC) = (f32) spin;
    }
}
