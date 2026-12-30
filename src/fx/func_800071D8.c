#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *spawnEffectObject(s32, s32, f32, f32, f32, s32);
s32 randomIndex(s32);
s32 randomSymmetric(s32);
void *allocChunkData(s32);
s32 randomRange(s32, s32);
void waitFrames(s32);
void endCurrentTask(void);
extern s32 gSparkColorTable[];
extern void *gCurrentTask;
extern s32 updateSparkExpire;

/* Task body that spawns ten sparks at the task's position, each with a random color, velocity and lifetime. */ void func_800071D8(void) {
    u32 sparkIdx;
    f32 *srcPos = *(f32 **)((u8 *)gCurrentTask + 0x24);
    u8 *spark;
    u8 *sparkExtra;

    for (sparkIdx = 0; sparkIdx < 10; sparkIdx++) {
        spark = spawnEffectObject(0x5488, 0x1F000017, 0.0f, 0.0f, 0.0f, 0x45);
        if (spark != NULL) {
            *(s32 *)(spark + 0x10C) = gSparkColorTable[randomIndex(8)] | 0x80000000;
            *(f32 *)(spark + 0xA4) = srcPos[0];
            *(f32 *)(spark + 0xA8) = srcPos[1];
            *(f32 *)(spark + 0xAC) = srcPos[2];
            *(f32 *)(spark + 0xE4) = 2.0f;
            *(f32 *)(spark + 0xE0) = 2.0f;
            *(f32 *)(spark + 0xF4) = (f32)((f64)randomSymmetric(4) * 256.0) / 100.0f;
            *(f32 *)(spark + 0xF8) = (f32)((f64)randomRange(0x12, 0x14) * 256.0) / 100.0f;
            *(f32 *)(spark + 0xFC) = (f32)((f64)randomSymmetric(4) * 256.0) / 100.0f;
            *(f32 *)(spark + 0x104) = -2.56f;
            sparkExtra = allocChunkData(0x58);
            *(void **)(spark + 0x94) = sparkExtra;
            *(f32 *)(sparkExtra + 0x40) = 0.0f;
            *(f32 *)(sparkExtra + 0x44) = 0.0f;
            *(f32 *)(sparkExtra + 0x48) = 0.0f;
            *(f32 *)(sparkExtra + 0x4C) = 0.0f;
            *(f32 *)(sparkExtra + 0x50) = 0.0f;
            *(f32 *)(sparkExtra + 0x54) = 0.0f;
            *(s32 **)(spark + 0x90) = &updateSparkExpire;
        }
        waitFrames(6);
    }
    endCurrentTask();
}

