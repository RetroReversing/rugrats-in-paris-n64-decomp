#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 hasSpriteWithId(s32);
void waitFrames(s32);
s32 hasFlaggedSprite();
void *createEffectTask(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
extern M2C_UNK slideSpritesMatchingTask;

/* For each present sprite id (the three UI ids first, then 0x101-0x1FD), starts a slide task for it 6 frames apart, then waits until no flagged sprite is left. */ void func_80015FAC(void * arg0, u16 arg1) {
    s16 spriteId;
    s32 *taskSpriteId;

    if (hasSpriteWithId(0x1FE) & 0xFF) {
        taskSpriteId = M2C_FIELD(createEffectTask(&slideSpritesMatchingTask, 0, 0, 0xC3, 0x80, 0x80, 0), s32 **, 0x24);
        *taskSpriteId = 0x1FE;
        waitFrames(6);
    }
    if (hasSpriteWithId(0x1FD) & 0xFF) {
        taskSpriteId = M2C_FIELD(createEffectTask(&slideSpritesMatchingTask, 0, 0, 0xC3, 0x80, 0x80, 0), s32 **, 0x24);
        *taskSpriteId = 0x1FD;
        waitFrames(6);
    }
    if (hasSpriteWithId(0x1FF) & 0xFF) {
        taskSpriteId = M2C_FIELD(createEffectTask(&slideSpritesMatchingTask, 0, 0, 0xC3, 0x80, 0x80, 0), s32 **, 0x24);
        *taskSpriteId = 0x1FF;
        waitFrames(6);
    }
    for (spriteId = 0x101; spriteId < 0x1FE; spriteId++) {
        if (hasSpriteWithId((u16)spriteId) & 0xFF) {
            taskSpriteId = M2C_FIELD(createEffectTask(&slideSpritesMatchingTask, 0, 0, 0xC3, 0x80, 0x80, 0), s32 **, 0x24);
            *taskSpriteId = spriteId;
            waitFrames(6);
        }
    }
    while (hasFlaggedSprite() & 0xFF) {
        waitFrames(1);
    }
}

