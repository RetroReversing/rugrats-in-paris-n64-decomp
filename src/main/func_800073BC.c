#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *spawnEffectObject(s32, s32, f32, f32, f32, s32);
s32 randomIndex(s32);
s32 randomSymmetric(s32);
s32 randomRange(s32, s32);
u8 rollPercent(s32);
void *allocChunkData(s32);
void waitFrames(s32);
extern s32 gSparkColorTable[];
extern void *gCurrentTask;
extern s32 updateSparkExpire;

/* Spawns a spark every 8-12 frames at the owner's position, with random drift, color and scale. */
void func_800073BC(void) {
    void *owner = *(void **)((s8 *)gCurrentTask + 0x24);
    void *spark;
    void *state;

    while (1) {
        spark = spawnEffectObject(0x7FEF, 0x1F000017, 0.0f, 0.0f, 0.0f, 0x45);
        if (spark != NULL) {
            *(s32 *)((s8 *)spark + 0x10C) = gSparkColorTable[randomIndex(8)] | 0x80000000;
            *(f32 *)((s8 *)spark + 0xA4) = *(f32 *)((s8 *)owner + 0);
            *(f32 *)((s8 *)spark + 0xA8) = *(f32 *)((s8 *)owner + 4);
            if (rollPercent(0x32)) {
                *(f32 *)((s8 *)spark + 0xAC) = *(f32 *)((s8 *)owner + 8) - 1024.0f;
            } else {
                *(f32 *)((s8 *)spark + 0xAC) = *(f32 *)((s8 *)owner + 8) + 1024.0f;
            }
            *(f32 *)((s8 *)spark + 0xE4) = 2.0f;
            *(f32 *)((s8 *)spark + 0xE0) = 2.0f;
            *(f32 *)((s8 *)spark + 0xF4) = (f32)((f64)randomSymmetric(7) * 256.0) / 100.0f;
            *(f32 *)((s8 *)spark + 0xF8) = (f32)((f64)randomRange(0x19, 0x20) * 256.0) / 100.0f;
            *(f32 *)((s8 *)spark + 0xFC) = (f32)((f64)randomSymmetric(7) * 256.0) / 100.0f;
            *(f32 *)((s8 *)spark + 0x104) = -2.56f;
            state = allocChunkData(0x58);
            *(void **)((s8 *)spark + 0x94) = state;
            *(s32 *)((s8 *)state + 0x40) = 0;
            *(s32 *)((s8 *)state + 0x44) = 0;
            *(s32 *)((s8 *)state + 0x48) = 0;
            *(s32 *)((s8 *)state + 0x4C) = 0;
            *(s32 *)((s8 *)state + 0x50) = 0;
            *(s32 *)((s8 *)state + 0x54) = 0;
            *(void **)((s8 *)spark + 0x90) = &updateSparkExpire;
        }
        waitFrames(randomRange(8, 0xC));
    }
}
