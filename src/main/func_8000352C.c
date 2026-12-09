#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *spawnEffectObject(s32, s32, f32, f32, f32, s32);
s32 randomIndex(s32);
s32 randomSymmetric(s32);
void *allocChunkData(s32);
s32 randomRange(s32, s32);
extern s32 gGroundPuffColorTable[];
extern s32 gMenuStateBlock;
extern s32 updateGroundPuff;

/* Spawns count puff effects at obj, each with random speed, lifetime and spin, and a controller that carries groundY and style. Only runs while gMenuStateBlock bit 4 is set. */ void func_8000352C(void *obj, f32 groundY, u16 count, u16 style) {
    u16 i;
    void *puff;
    void *ctrl;

    if (gMenuStateBlock & 4) {
        for (i = 0; i < count; i++) {
            puff = spawnEffectObject(0x5488, randomIndex(2) + 0x1F000017, 0.0f, 0.0f, 0.0f, 0);
            if (puff != NULL) {
                *(f32 *)((s8 *)puff + 0xA4) = *(f32 *)((s8 *)obj + 0);
                *(f32 *)((s8 *)puff + 0xA8) = *(f32 *)((s8 *)obj + 4) + 12.8f;
                *(f32 *)((s8 *)puff + 0xAC) = *(f32 *)((s8 *)obj + 8);
                *(f32 *)((s8 *)puff + 0xE0) = *(f32 *)((s8 *)puff + 0xE4) = (f32)randomRange(0xC8, 0x12C) / 100.0f;
                *(s32 *)((s8 *)puff + 0x10C) = gGroundPuffColorTable[randomIndex(9)] | 0x80000000;
                *(f32 *)((s8 *)puff + 0xF4) = (f32)((f64)randomSymmetric(0xA) * 256.0) / 100.0f;
                *(f32 *)((s8 *)puff + 0xF8) = (f32)((f64)randomRange(0x32, 0x64) * 256.0) / 100.0f;
                *(f32 *)((s8 *)puff + 0xFC) = (f32)((f64)randomSymmetric(0xA) * 256.0) / 100.0f;
                *(f32 *)((s8 *)puff + 0xEC) = (f32)((f64)randomSymmetric(0x14) * 0.017453291681077746);
                *(f32 *)((s8 *)puff + 0x104) = -25.6f;
                *(void **)((s8 *)puff + 0x94) = allocChunkData(0x10);
                ctrl = *(void **)((s8 *)puff + 0x94);
                *(f32 *)((s8 *)ctrl + 0) = groundY;
                *(s16 *)((s8 *)ctrl + 8) = 0;
                if (style == 1) {
                    *(s16 *)((s8 *)ctrl + 0xA) = 0;
                } else {
                    *(s16 *)((s8 *)ctrl + 0xA) = 6;
                }
                *(u16 *)((s8 *)ctrl + 0xC) = style;
                *(void **)((s8 *)puff + 0x90) = &updateGroundPuff;
            }
        }
    }
}

