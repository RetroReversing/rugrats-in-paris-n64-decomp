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

float sinRad(float); /* matched callee */
float cosRad(float); /* matched callee */
M2C_UNK freeEffectObject(void *);                      /* extern */
extern s32 gTransitionSpeed;

/* Per-frame update for one spark of a ring burst: expands and fades in, holds, then shrinks and frees the effect. */ void func_80007C20(void *effect) {
    f32 angle;
    u16 timer;
    u16 phase;
    u8 alphaFade;
    u8 alpha;
    void *ring;

    ring = M2C_FIELD(effect, M2C_UNK **, 0x94);
    phase = M2C_FIELD(ring, u16 *, 0x14);
    switch (phase) {
    case 0:
        M2C_FIELD(ring, f32 *, 4) = (f32) (M2C_FIELD(ring, f32 *, 4) + ((f32) gTransitionSpeed * 5.12f));
        alpha = M2C_FIELD(effect, u8 *, 0x10C);
        if (alpha < 0x78U) {
            M2C_FIELD(effect, u8 *, 0x10C) = (u8) (alpha + 8);
        }
        if (M2C_FIELD(ring, f32 *, 4) >= 153.6f) {
            M2C_FIELD(ring, f32 *, 4) = 153.6f;
            M2C_FIELD(ring, u16 *, 0x16) = 0U;
            M2C_FIELD(ring, u16 *, 0x14) = (u16) (M2C_FIELD(ring, u16 *, 0x14) + 1);
        }
        break;
    case 1:
        timer = M2C_FIELD(ring, u16 *, 0x16) + 1;
        M2C_FIELD(ring, u16 *, 0x16) = timer;
        if ((u32) (timer & 0xFFFF) >= 0x14U) {
            M2C_FIELD(ring, u16 *, 0x14) = (u16) (M2C_FIELD(ring, u16 *, 0x14) + 1); break;
        }
        break;
    default:
        M2C_FIELD(ring, f32 *, 4) = (f32) (M2C_FIELD(ring, f32 *, 4) - 10.24f);
        alphaFade = M2C_FIELD(effect, u8 *, 0x10C);
        if (alphaFade >= 8U) {
            M2C_FIELD(effect, u8 *, 0x10C) = (u8) (alphaFade - 8);
        }
        if (M2C_FIELD(ring, f32 *, 4) <= 0.0f) {
            freeEffectObject(effect);
            return;
        }
        break;
    }
    angle = M2C_FIELD(ring, f32 *, 0) + ((f32) gTransitionSpeed * 0.08726646f);
    M2C_FIELD(ring, f32 *, 0) = angle;
    M2C_FIELD(effect, f32 *, 0xA4) = (f32) (M2C_FIELD(ring, f32 *, 8) + (M2C_FIELD(ring, f32 *, 4) * cosRad(angle)));
    M2C_FIELD(effect, f32 *, 0xAC) = (f32) (M2C_FIELD(ring, f32 *, 0x10) + (M2C_FIELD(ring, f32 *, 4) * sinRad(M2C_FIELD(ring, f32 *, 0))));
}

