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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 addPlayerCounter();
s32 entityOverlapsBox(void *, f32, f32, f32, f32 *, f32, f32, f32); /* extern */
s32 spawnSparkBurst();
s32 playSfx();
s32 playSfxFromBank();
s32 freeEffectObject();
extern void *gLinkedActors;
extern s32 gTransitionSpeed;
extern u16 gSelectedSfxSlot;
extern u8 gPickupTimers[];

/* Per-frame update for a bouncing pickup: bounces between bounds and, when the linked target overlaps it, plays a sound, spawns sparks and frees itself and its marker. */ void func_80009C9C(void *pickup) {
    f32 sparkPos[3];
    f32 *targetPos;
    f32 timer;
    f32 newY;
    f32 markerScale;
    f32 newTimer;
    f32 bound;
    void *partner;
    void *ctrl;
    void *target;
    void *marker;

    timer = M2C_FIELD(pickup, f32 *, 0xE0);
    if (timer < 2.5f) {
        newTimer = timer + ((f32) gTransitionSpeed * 0.1f);
        M2C_FIELD(pickup, f32 *, 0xE0) = newTimer;
        M2C_FIELD(pickup, f32 *, 0xE4) = newTimer;
        if (M2C_FIELD(pickup, f32 *, 0xE0) > 2.5f) {
            M2C_FIELD(pickup, f32 *, 0xE4) = 2.5f;
            M2C_FIELD(pickup, f32 *, 0xE0) = 2.5f;
        }
    }
    markerScale = (2.0f * M2C_FIELD(pickup, f32 *, 0xE0)) / 5.0f;
    ctrl = M2C_FIELD(pickup, s32 **, 0x94);
    marker = M2C_FIELD(ctrl, s32 **, 0xC);
    M2C_FIELD(marker, f32 *, 0xE4) = markerScale;
    M2C_FIELD(marker, f32 *, 0xE0) = markerScale;
    newY = M2C_FIELD(pickup, f32 *, 0xA8) + (M2C_FIELD(ctrl, f32 *, 8) * (f32) gTransitionSpeed);
    M2C_FIELD(pickup, f32 *, 0xA8) = newY;
    if (M2C_FIELD(ctrl, f32 *, 8) > 0.0f) {
        bound = M2C_FIELD(ctrl, f32 *, 0) + 38.4f;
        if (bound < newY)
        {
        M2C_FIELD(pickup, f32 *, 0xA8) = bound;
        M2C_FIELD(ctrl, f32 *, 8) = (f32) -M2C_FIELD(ctrl, f32 *, 8);
    }
    } else {
        bound = M2C_FIELD(ctrl, f32 *, 0) - 38.4f;
        if (newY < bound)
        {
        M2C_FIELD(pickup, f32 *, 0xA8) = bound;
        M2C_FIELD(ctrl, f32 *, 8) = (f32) -M2C_FIELD(ctrl, f32 *, 8);
    }
    }

    target = gLinkedActors;
    if (target != NULL) {
        targetPos = pickup + 0xA4;
        if (entityOverlapsBox(target, 192.0f, 51.2f, 51.2f, targetPos, 76.8f, 25.6f, 25.6f) & 0xFF) {
            playSfx(0x1B);
            playSfxFromBank(gSelectedSfxSlot, 0xE);
            addPlayerCounter(1, 0);
            sparkPos[0] = M2C_FIELD(target, f32 *, 0x68);
            sparkPos[1] = M2C_FIELD(target, f32 *, 0x6C) + 179.2f;
            sparkPos[2] = M2C_FIELD(target, f32 *, 0x70);
            spawnSparkBurst(0xA, sparkPos);
            spawnSparkBurst(0xA, targetPos);
            *(gPickupTimers + M2C_FIELD(ctrl, u16 *, 4)) = 0xF0;
            freeEffectObject(pickup);
            partner = M2C_FIELD(ctrl, s32 **, 0xC);
            if (partner != NULL) {
                freeEffectObject(partner);
            }
        }
    }
}

