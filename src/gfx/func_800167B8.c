#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to runSpriteSlideTasks (matched), with its names changed by decompdecomp */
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
s32 scanSpriteListForBackdrop();
void *createEffectTask(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
extern M2C_UNK settleSpritesMatchingTask;

/* For each present sprite id (the three UI ids first, then 0x101-0x1FD), starts a settle task for it 6 frames apart, then waits until the backdrop scan finds nothing. */ void func_800167B8(void * arg0, s32 arg1) {
    s16 spriteId;
    s32 *taskSpriteId;

    if (hasSpriteWithId(0x1FE) & 0xFF) {
        taskSpriteId = M2C_FIELD(createEffectTask(&settleSpritesMatchingTask, 0, 0, 0xC3, 0x80, 0x80, 0), s32 **, 0x24);
        *taskSpriteId = 0x1FE;
        waitFrames(6);
    }
    if (hasSpriteWithId(0x1FD) & 0xFF) {
        taskSpriteId = M2C_FIELD(createEffectTask(&settleSpritesMatchingTask, 0, 0, 0xC3, 0x80, 0x80, 0), s32 **, 0x24);
        *taskSpriteId = 0x1FD;
        waitFrames(6);
    }
    if (hasSpriteWithId(0x1FF) & 0xFF) {
        taskSpriteId = M2C_FIELD(createEffectTask(&settleSpritesMatchingTask, 0, 0, 0xC3, 0x80, 0x80, 0), s32 **, 0x24);
        *taskSpriteId = 0x1FF;
        waitFrames(6);
    }
    for (spriteId = 0x101; spriteId < 0x1FE; spriteId++) {
        if (hasSpriteWithId((u16)spriteId) & 0xFF) {
            taskSpriteId = M2C_FIELD(createEffectTask(&settleSpritesMatchingTask, 0, 0, 0xC3, 0x80, 0x80, 0), s32 **, 0x24);
            *taskSpriteId = spriteId;
            waitFrames(6);
        }
    }
    while (scanSpriteListForBackdrop() & 0xFF) {
        waitFrames(1);
    }
}

