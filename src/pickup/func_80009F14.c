#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *spawnEffectObject(s32, s32, f32, f32, f32, s32);
u8 rollPercent(s32);
void *allocChunkData(s32);
extern s32 gSparkFrameList;
extern s32 gMenuStateBlock;
extern s32 updateBouncePickup;

/* Spawns a bouncing pickup effect at pos, with a trailing spark, when menu flag 4 is set. */ void func_80009F14(void *pos, s16 bounceType) {
    void *effect;
    void *trail;
    void *bounceState;

    if (gMenuStateBlock & 4) {
        effect = spawnEffectObject(0x1FF, 0x1F000028, 0.0f, 0.0f, 0.0f, 0);
        if (effect != NULL) {
            *(f32 *)((s8 *)effect + 0xA4) = *(f32 *)((s8 *)pos + 0);
            *(f32 *)((s8 *)effect + 0xA8) = *(f32 *)((s8 *)pos + 4) + 153.6f;
            *(f32 *)((s8 *)effect + 0xAC) = *(f32 *)((s8 *)pos + 8);
            *(f32 *)((s8 *)effect + 0xE4) = 0.5f;
            *(f32 *)((s8 *)effect + 0xE0) = 0.5f;
            trail = spawnEffectObject(0x7800, 0x1F000009, 0.0f, 0.0f, 0.0f, 0x404);
            if (trail != NULL) {
                *(u8 *)((s8 *)trail + 0x10D) = 0xF;
                *(u8 *)((s8 *)trail + 0x10E) = 0xF;
                *(u8 *)((s8 *)trail + 0x10F) = 0x1E;
                *(u8 *)((s8 *)trail + 0x10C) = 0x40;
                *(f32 *)((s8 *)trail + 0xA4) = *(f32 *)((s8 *)pos + 0);
                *(f32 *)((s8 *)trail + 0xA8) = *(f32 *)((s8 *)pos + 4);
                *(f32 *)((s8 *)trail + 0xAC) = *(f32 *)((s8 *)pos + 8);
            }
            bounceState = allocChunkData(0x10);
            *(void **)((s8 *)effect + 0x94) = bounceState;
            *(void **)((s8 *)bounceState + 0xC) = trail;
            *(f32 *)((s8 *)bounceState + 0) = *(f32 *)((s8 *)effect + 0xA8);
            *(s16 *)((s8 *)bounceState + 4) = bounceType;
            *(f32 *)((s8 *)bounceState + 8) = 2.56f;
            if (rollPercent(0x32)) {
                *(f32 *)((s8 *)bounceState + 8) = -*(f32 *)((s8 *)bounceState + 8);
            }
            *(void **)((s8 *)effect + 0x90) = &updateBouncePickup;
            *(s32 *)((s8 *)effect + 0x120) = 0x1F000036;
            *(void **)((s8 *)effect + 0xA0) = &gSparkFrameList;
        }
    }
}

