#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void setSpriteLayer(void *, s16);
void *spawnSpritePos(s32, s32, f32, f32, s32);
void freeSprite(void *);
void waitFrames(s32);
void endCurrentTask(void);
extern s8 *gCurrentTask;

/* Spawns a sprite at the task's start position that drifts by velX each frame and fades out over frameCount frames, then ends the task. */
void func_8001591C(void) {
    s8 *taskData = *(s8 **)(gCurrentTask + 0x24);
    s8 *sprite = spawnSpritePos(0xFF7, 0x1E000126, 0.0f, 0.0f, 0x405);
    f32 velX;
    s32 frameCount, alphaStep, frame;

    *(f32 *)(sprite + 0x118) = (f32)*(s32 *)(taskData + 0);
    *(f32 *)(sprite + 0x11C) = (f32)*(s32 *)(taskData + 4);
    velX = (f32)*(s32 *)(taskData + 0x10);
    frameCount = *(s32 *)(taskData + 8);
    alphaStep = *(s32 *)(taskData + 0xC);
    if (velX < 0.0f) {
        *(u16 *)(sprite + 0x158) |= 8;
    }
    *(f32 *)(sprite + 0x124) = 0.5f;
    *(f32 *)(sprite + 0x128) = 0.5f;
    setSpriteLayer(sprite, 0xFF);
    *(s32 *)(sprite + 0x150) = 0x205080;
    *(u8 *)(sprite + 0x150) = 0xFF;
    *(f32 *)(sprite + 0x130) = 0.17453292f;
    for (frame = 0; frame < frameCount; frame++) {
        waitFrames(1);
        *(u8 *)(sprite + 0x150) -= alphaStep;
        *(u16 *)(sprite + 0x158) |= 0x300;
        *(f32 *)(sprite + 0x118) += velX;
    }
    freeSprite(sprite);
    endCurrentTask();
}
