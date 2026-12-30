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

void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 randomSymmetric(s32); /* matched callee */
void *allocChunkData(s32); /* matched callee */
M2C_UNK updateEffectObject(void *);                      /* extern */
extern f64 gEffectSpinDegToRad;

/* Spawns an effect object at pos with the given lifetime, a random upward velocity, and a chunk data block that drives its update. */ void func_80006674(void *pos, f32 lifetime) {
    void *chunk;
    f64 randomVel;
    void *effect;

    effect = spawnEffectObject(0x5488, 0x1F00002C, 0.0f, 0.0f, 0.0f, 0);
    if (effect != NULL) {
        M2C_FIELD(effect, f32 *, 0xA4) = (f32) M2C_FIELD(pos, f32 *, 0);
        M2C_FIELD(effect, f32 *, 0xA8) = (f32) M2C_FIELD(pos, f32 *, 4);
        M2C_FIELD(effect, f32 *, 0xAC) = (f32) M2C_FIELD(pos, f32 *, 8);
        randomVel = (f64) randomSymmetric(0xA) * gEffectSpinDegToRad;
        M2C_FIELD(effect, f32 *, 0xE4) = lifetime;
        M2C_FIELD(effect, f32 *, 0xE0) = lifetime;
        M2C_FIELD(effect, M2C_UNK (**)(void *), 0x90) = updateEffectObject;
        M2C_FIELD(effect, f32 *, 0x104) = -25.6f;
        M2C_FIELD(effect, f32 *, 0xEC) = (f32) randomVel;
        chunk = allocChunkData(0xC);
        M2C_FIELD(effect, void **, 0x94) = chunk;
        *(s16 *)chunk = 1;
        M2C_FIELD(chunk, s16 *, 2) = 0;
        M2C_FIELD(chunk, s16 *, 4) = 2;
        updateEffectObject(effect);
    }
}

