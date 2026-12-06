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

void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
float sinRad(float); /* matched callee */
float cosRad(float); /* matched callee */
extern s32 gMenuStateBlock;
extern M2C_UNK advanceEffectOffsets;

/* Spawns a small effect object that circles above the owner, using the owner's position and angle; flags are OR'd into the effect's state word. */
void func_80004B0C(void *owner, s32 flags) {
    f32 cosAngle;
    f32 sinAngle;
    void *effect;

    if (gMenuStateBlock & 4) {
        effect = spawnEffectObject(0x1FF, 0x78, 0.0f, 0.0f, 0.0f, 0x445);
        if (effect != NULL) {
            M2C_FIELD(effect, u16 *, 0x12A) = 8U;
            M2C_FIELD(effect, f32 *, 0xE4) = 4.0f;
            M2C_FIELD(effect, f32 *, 0xE0) = 4.0f;
            M2C_FIELD(effect, s8 *, 0x11C) = (s8) -(0x40 / (s32) M2C_FIELD(effect, u16 *, 0x12A));
            M2C_FIELD(effect, f32 *, 0xE8) = (f32) (M2C_FIELD(owner, f32 *, 0x78) + 3.1415925f);
            M2C_FIELD(effect, s32 *, 0x10C) = (s32) (flags | 0x40000000);
            cosAngle = cosRad(M2C_FIELD(effect, f32 *, 0xE8));
            sinAngle = sinRad(M2C_FIELD(effect, f32 *, 0xE8));
            M2C_FIELD(effect, f32 *, 0xA4) = (f32) (M2C_FIELD(owner, f32 *, 0x68) + (cosAngle * 166.4f));
            M2C_FIELD(effect, f32 *, 0xA8) = (f32) (M2C_FIELD(owner, f32 *, 0x6C) + 25.6f);
            M2C_FIELD(effect, f32 *, 0xAC) = (f32) (M2C_FIELD(owner, f32 *, 0x70) + (sinAngle * 166.4f));
            M2C_FIELD(effect, M2C_UNK **, 0x90) = &advanceEffectOffsets;
        }
    }
}

