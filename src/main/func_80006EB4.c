#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void * spawnEffectObject(s32, s32, f32, f32, f32, s32);
s32 randomSymmetric(s32);
void setIdentityMtx(void *);
void buildEulerMatrixReversed(void *, void *);
void *allocChunkData(s32);
s32 randomRange(s32, s32);
void transformPointByMtx(void *, f32 *, f32 *);
extern s32 spawnObjectSparkTrail;

/* Spawns count sparks at source's position and colour, each flying off in a random direction at a random speed with gravity. */ void func_80006EB4(void *source, u16 count) {
    f32 angles[3];
    char rotation[0x40];
    f32 localVel[3];
    f32 worldVel[3];
    f32 speed;
    u32 n;
    void *spark;
    void *sparkState;

    for (n = 0; n < count; n++) {
        spark = spawnEffectObject(0x5488, 0x1F000017, 0.0f, 0.0f, 0.0f, 0x45);
        if (spark != NULL) {
            *(s32 *)((s8 *)spark + 0x10C) = *(s32 *)((s8 *)source + 0x10C);
            *(f32 *)((s8 *)spark + 0xA4) = *(f32 *)((s8 *)source + 0xA4);
            *(f32 *)((s8 *)spark + 0xA8) = *(f32 *)((s8 *)source + 0xA8);
            *(f32 *)((s8 *)spark + 0xAC) = *(f32 *)((s8 *)source + 0xAC);
            *(f32 *)((s8 *)spark + 0xE4) = 1.0f;
            *(f32 *)((s8 *)spark + 0xE0) = 1.0f;
            speed = (f32)((f64)randomRange(8, 0xC) * 256.0) / 100.0f;
            angles[0] = (f32)((f64)randomSymmetric(0xB4) * 0.017453291681077746);
            angles[1] = (f32)((f64)randomSymmetric(0xB4) * 0.017453291681077746);
            angles[2] = (f32)((f64)randomSymmetric(0xB4) * 0.017453291681077746);
            setIdentityMtx(rotation);
            buildEulerMatrixReversed(rotation, angles);
            localVel[0] = 0.0f;
            localVel[1] = 0.0f;
            localVel[2] = speed;
            transformPointByMtx(rotation, localVel, worldVel);
            *(f32 *)((s8 *)spark + 0xF4) = worldVel[0];
            *(f32 *)((s8 *)spark + 0xF8) = worldVel[1];
            *(f32 *)((s8 *)spark + 0xFC) = worldVel[2];
            *(f32 *)((s8 *)spark + 0x104) = -1.024f;
            *(s16 *)((s8 *)spark + 0x12A) = 0xA;
            *(s8 *)((s8 *)spark + 0x11C) = -(0x80 / *(s16 *)((s8 *)spark + 0x12A));
            sparkState = allocChunkData(0x58);
            *(void **)((s8 *)spark + 0x94) = sparkState;
            *(f32 *)((s8 *)sparkState + 0x40) = 0.0f;
            *(f32 *)((s8 *)sparkState + 0x44) = 0.0f;
            *(f32 *)((s8 *)sparkState + 0x48) = 0.0f;
            *(f32 *)((s8 *)sparkState + 0x4C) = 0.0f;
            *(f32 *)((s8 *)sparkState + 0x50) = 0.0f;
            *(f32 *)((s8 *)sparkState + 0x54) = 0.0f;
            *(void **)((s8 *)spark + 0x90) = &spawnObjectSparkTrail;
        }
    }
}

