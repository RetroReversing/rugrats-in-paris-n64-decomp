#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80015FAC (matched), with its names changed by decompdecomp */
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

void func_800167B8(void) {
    s16 i;
    s32 *ptr;

    if (hasSpriteWithId(0x1FE) & 0xFF) {
        ptr = M2C_FIELD(createEffectTask(&settleSpritesMatchingTask, 0, 0, 0xC3, 0x80, 0x80, 0), s32 **, 0x24);
        *ptr = 0x1FE;
        waitFrames(6);
    }
    if (hasSpriteWithId(0x1FD) & 0xFF) {
        ptr = M2C_FIELD(createEffectTask(&settleSpritesMatchingTask, 0, 0, 0xC3, 0x80, 0x80, 0), s32 **, 0x24);
        *ptr = 0x1FD;
        waitFrames(6);
    }
    if (hasSpriteWithId(0x1FF) & 0xFF) {
        ptr = M2C_FIELD(createEffectTask(&settleSpritesMatchingTask, 0, 0, 0xC3, 0x80, 0x80, 0), s32 **, 0x24);
        *ptr = 0x1FF;
        waitFrames(6);
    }
    for (i = 0x101; i < 0x1FE; i++) {
        if (hasSpriteWithId((u16)i) & 0xFF) {
            ptr = M2C_FIELD(createEffectTask(&settleSpritesMatchingTask, 0, 0, 0xC3, 0x80, 0x80, 0), s32 **, 0x24);
            *ptr = i;
            waitFrames(6);
        }
    }
    while (scanSpriteListForBackdrop() & 0xFF) {
        waitFrames(1);
    }
}

