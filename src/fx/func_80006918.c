#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *spawnEffectObject(s32, s32, f32, f32, f32, s32);
s32 randomIndex(s32);
s32 randomSymmetric(s32);
u8 rollPercent(s32);
s32 randomRange(s32, s32);
extern s32 gEffectAnimSequence;

/* Spawns a burst of count particles at origin; kind picks the effect type (0 dust, 1 sparkle, otherwise debris) and sets each particle's velocity and lifetime. */ void func_80006918(u16 count, void *origin, u16 kind) {
    u16 index;
    void *particle;
    f32 lateralSpeed;

    for (index = 0; index < count; index++) {
        if (kind == 0) {
            particle = spawnEffectObject(0x1FF, randomIndex(1) + 0x1F00000A, 0.0f, 0.0f, 0.0f, 0x45);
            *(f32 *)((s8 *)particle + 0xE0) = *(f32 *)((s8 *)particle + 0xE4) = (f32)randomRange(0x3C, 0x50) / 100.0f;
            *(f32 *)((s8 *)particle + 0xEC) = (f32)((f64)randomSymmetric(0x14) * 0.017453291681077746);
            *(f32 *)((s8 *)particle + 0xF8) = (f32)randomRange(0x300, 0x500) / 100.0f;
        } else if (kind == 1) {
            particle = spawnEffectObject(0x1FF, 0x22, 0.0f, 0.0f, 0.0f, 0);
            *(f32 *)((s8 *)particle + 0xE0) = *(f32 *)((s8 *)particle + 0xE4) = (f32)randomRange(0x3C, 0x50) / 100.0f;
            *(f32 *)((s8 *)particle + 0xEC) = (f32)((f64)randomRange(0xA, 0x14) * 0.017453291681077746);
            if (rollPercent(0x32)) {
                *(f32 *)((s8 *)particle + 0xEC) = -*(f32 *)((s8 *)particle + 0xEC);
            }
            *(f32 *)((s8 *)particle + 0xF8) = (f32)randomRange(0x300, 0x500) / 100.0f;
        } else {
            particle = spawnEffectObject(0x1FF, 0x1F00002C, 0.0f, 0.0f, 0.0f, 0);
            *(f32 *)((s8 *)particle + 0xE0) = *(f32 *)((s8 *)particle + 0xE4) = (f32)randomRange(0x32, 0x50) / 100.0f;
            *(f32 *)((s8 *)particle + 0x104) = -1.024f;
            *(f32 *)((s8 *)particle + 0xEC) = (f32)((f64)randomSymmetric(0x14) * 0.017453291681077746);
            *(f32 *)((s8 *)particle + 0xF8) = (f32)randomRange(0x400, 0x700) / 100.0f;
            *(s32 **)((s8 *)particle + 0xA0) = &gEffectAnimSequence;
        }
        *(f32 *)((s8 *)particle + 0xA4) = *(f32 *)((s8 *)origin + 0);
        *(f32 *)((s8 *)particle + 0xA8) = *(f32 *)((s8 *)origin + 4) + 89.6f;
        *(f32 *)((s8 *)particle + 0xAC) = *(f32 *)((s8 *)origin + 8);
        lateralSpeed = (f32)randomRange(0x500, 0x1E00) / 1000.0f;
        *(f32 *)((s8 *)particle + 0xF4) = lateralSpeed;
        if (index >= (u32)(count >> 1)) {
            *(f32 *)((s8 *)particle + 0xF4) = -lateralSpeed;
        }
        *(f32 *)((s8 *)particle + 0xFC) = (f32)-randomRange(0x100, 0x300) / 100.0f;
        *(s16 *)((s8 *)particle + 0x12A) = 0xF;
        *(s8 *)((s8 *)particle + 0x11C) = -4;
    }
}

