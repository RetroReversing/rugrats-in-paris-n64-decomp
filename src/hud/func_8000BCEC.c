#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void writeDecimalInt(s8 *, s32, s32);
void spawnSpriteList(void *, s32);
void freeObjectsById(s32);
void applyToObjectsById(s32, s32);

typedef struct {
    s8 *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} S5ACA0;
extern S5ACA0 gTimerDisplay;
extern s32 gCountdownSecondsLeft;

/* Rewrites the timer display text as M:SS from gCountdownSecondsLeft, respawns its sprite list, and applies a callback to the timer's objects. */ void func_8000BCEC(s32 timerBaseId, s32 arg1, s32 arg2, s32 arg3, s32 onEachObject) {
    u16 spriteId;
    s8 *text;

    gTimerDisplay.unk4 = arg3;
    gTimerDisplay.unk8 = arg1;
    gTimerDisplay.unkC = arg2;
    text = gTimerDisplay.unk0;
    writeDecimalInt(text, gCountdownSecondsLeft / 60, 1);
    text[1] = 0x3A;
    writeDecimalInt(text + 2, gCountdownSecondsLeft % 60, 2);
    spriteId = timerBaseId - 0x4153;
    freeObjectsById(spriteId);
    spawnSpriteList(&gTimerDisplay, spriteId);
    applyToObjectsById(spriteId, onEachObject);
}

