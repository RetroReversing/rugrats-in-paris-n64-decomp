#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *spawnEffectObject(s32, s32, f32, f32, f32, s32);
s32 randomIndex(s32);
void *allocChunkData(s32);
extern s32 gSparkColorTable[];
extern s32 gSparkFrameList;
extern s32 gMenuStateBlock;
extern s32 updateSparkLanding;
extern s32 updateSparkHitBurst;

typedef struct { f32 x, y, z; } Vec3;

/* Spawns a spark effect at each point in a zero-terminated Vec3 list; kind 2 uses the hit-burst variant. */ void func_800048DC(Vec3 *points, u16 kind) {
    void *spark;
    void *sparkState;

    do {
        if (gMenuStateBlock & 4) {
            if (kind == 2) {
                spark = spawnEffectObject(0x1FF, 0x1F000028, 0.0f, 0.0f, 0.0f, 0);
            } else {
                spark = spawnEffectObject(0x1FF, 0x1F000003, 0.0f, 0.0f, 0.0f, 0);
            }
            if (spark != NULL) {
                *(f32 *)((s8 *)spark + 0xA4) = points->x;
                *(f32 *)((s8 *)spark + 0xA8) = points->y + 128.0f;
                *(f32 *)((s8 *)spark + 0xAC) = points->z;
                *(f32 *)((s8 *)spark + 0xF8) = 2.56f;
                sparkState = allocChunkData(0xC);
                *(void **)((s8 *)spark + 0x94) = sparkState;
                *(s32 *)((s8 *)sparkState + 0) = 0;
                *(f32 *)((s8 *)sparkState + 4) = *(f32 *)((s8 *)spark + 0xA8);
                *(u16 *)((s8 *)sparkState + 8) = kind;
                if (kind == 2) {
                    *(f32 *)((s8 *)spark + 0xE4) = 3.0f;
                    *(f32 *)((s8 *)spark + 0xE0) = 3.0f;
                    *(void **)((s8 *)spark + 0x90) = &updateSparkHitBurst;
                    *(s32 *)((s8 *)spark + 0x120) = 0x1F000036;
                    *(void **)((s8 *)spark + 0xA0) = &gSparkFrameList;
                } else {
                    *(f32 *)((s8 *)spark + 0xE0) = 3.0f;
                    *(f32 *)((s8 *)spark + 0xE4) = 5.0f;
                    *(s32 *)((s8 *)spark + 0x10C) = gSparkColorTable[randomIndex(7)] | 0x80000000;
                    *(void **)((s8 *)spark + 0x90) = &updateSparkLanding;
                }
            }
        }
        points++;
    } while (points->x != 0.0f || points->y != 0.0f || points->z != 0.0f);
}

