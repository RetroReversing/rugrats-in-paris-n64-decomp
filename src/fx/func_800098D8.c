#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *spawnSpritePos(s32, s32, f32, f32, s32);
void playSfxVolume(s32, s32);
void freeSprite(void *);
void applyToObjectsById(u16, void *);
void waitFrames(s32);
void endCurrentTask(void);
extern s8 *gCurrentTask;
extern s32 setSpriteTintDefault;

/* Task that spawns a sprite at the task's position, fades it in, notifies objects with targetId, then fades it out and frees it. */ void func_800098D8(void) {
    u32 *taskArgs;
    s8 *sprite;
    u32 targetId;
    u32 i;

    waitFrames(0xA);
    playSfxVolume(7, 0x5A);
    taskArgs = *(u32 **)(gCurrentTask + 0x24);
    sprite = spawnSpritePos(0xFFFE, 0x1E000127, 100.0f, 100.0f, 5);
    *(u16 *)(sprite + 0x15C) = 0x44C;
    *(s32 *)(sprite + 0x150) = 0x804080C0;
    *(f32 *)(sprite + 0x118) = (f32)*taskArgs++;
    *(f32 *)(sprite + 0x11C) = (f32)*taskArgs++;
    *(f32 *)(sprite + 0x124) = 0.8f;
    *(f32 *)(sprite + 0x128) = 0.5f;
    targetId = *taskArgs;
    for (i = 0; i < 4; i++) {
        *(u8 *)(sprite + 0x150) += 0x1F;
        *(u16 *)(sprite + 0x158) |= 0x300;
        waitFrames(1);
    }
    waitFrames(4);
    applyToObjectsById(targetId, &setSpriteTintDefault);
    for (i = 0; i < 16; i++) {
        *(u8 *)(sprite + 0x150) -= 0xF;
        *(u16 *)(sprite + 0x158) |= 0x300;
        waitFrames(1);
    }
    freeSprite(sprite);
    endCurrentTask();
}

