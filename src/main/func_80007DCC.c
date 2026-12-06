#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *spawnEffectObject(s32, s32, f32, f32, f32, s32);
s32 randomIndex(s32);
void *allocChunkData(s32);
extern s32 updateRingBurstEffect;

/* Spawns count burst effects evenly spaced around a ring centred on pos, each with its own angle and ring state. */
void func_80007DCC(u16 count, f32 *pos) {
    u16 i;
    u8 *effect;
    u8 *ring;

    for (i = 0; i < count; i++) {
        effect = spawnEffectObject(0xFEEB, randomIndex(1) + 0x1F00000A, 0.0f, 0.0f, 0.0f, 0x45);
        if (effect != NULL) {
            *(f32 *)(effect + 0xE4) = 0.6f;
            *(f32 *)(effect + 0xE0) = 0.6f;
            *(f32 *)(effect + 0xA4) = pos[0];
            *(f32 *)(effect + 0xA8) = pos[1];
            *(f32 *)(effect + 0xAC) = pos[2];
            *(s8 *)(effect + 0x10C) = 0;
            *(f32 *)(effect + 0xE8) = 0.34906584f;
            ring = allocChunkData(0x18);
            *(void **)(effect + 0x94) = ring;
            *(f32 *)(ring + 4) = 0.0f;
            *(s16 *)(ring + 0x14) = 0;
            *(f32 *)(ring + 0) = (6.283185f / (f32)count) * (f32)i;
            *(f32 *)(ring + 8) = pos[0];
            *(f32 *)(ring + 0xC) = pos[1];
            *(f32 *)(ring + 0x10) = pos[2];
            *(s32 **)(effect + 0x90) = &updateRingBurstEffect;
        }
    }
}

