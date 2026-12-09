#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *spawnEffectObject(s32, s32, f32, f32, f32, s32);
s32 randomIndex(s32);
s32 randomSymmetric(s32);
s32 rollPercent(s32);
s32 randomRange(s32, s32);
extern s32 gSparkColorTable[];
extern f64 gSparkBurstSpinDegToRad;

/* Spawns count spark effect objects at origin, each with randomised velocity, size, lifetime and colour. */ void func_80007F44(u16 count, f32 *origin) {
    u16 i;
    u8 *spark;

    for (i = 0; i < count; i++) {
        if (rollPercent(0x32) & 0xFF) {
            spark = spawnEffectObject(0xFEEB, 0x1E000126, 0.0f, 0.0f, 0.0f, 0x45);
            *(f32 *)(spark + 0xE4) = 0.3f;
            *(f32 *)(spark + 0xE0) = 0.3f;
        } else {
            spark = spawnEffectObject(0xFEEB, 0x1F000017, 0.0f, 0.0f, 0.0f, 0x45);
            *(f32 *)(spark + 0xE4) = 0.5f;
            *(f32 *)(spark + 0xE0) = 0.5f;
        }
        *(f32 *)(spark + 0xEC) = (f32)((f64)randomIndex(0xA) * gSparkBurstSpinDegToRad);
        *(f32 *)(spark + 0xA4) = origin[0];
        *(f32 *)(spark + 0xA8) = origin[1];
        *(f32 *)(spark + 0xAC) = origin[2];
        *(f32 *)(spark + 0xF4) = (f32)((f64)randomSymmetric(0x14) * 256.0) / 1000.0f;
        *(f32 *)(spark + 0xF8) = (f32)((f64)randomRange(0x23, 0x32) * 256.0) / 1000.0f;
        *(f32 *)(spark + 0xFC) = (f32)((f64)randomSymmetric(0x14) * 256.0) / 1000.0f;
        *(f32 *)(spark + 0x104) = -1.024f;
        *(s32 *)(spark + 0x10C) = gSparkColorTable[randomIndex(8)] | 0x80000000;
        *(s16 *)(spark + 0x12A) = 0x1A;
        *(s8 *)(spark + 0x11C) = -4;
    }
}

