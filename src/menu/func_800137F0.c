#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 applyToObjectsById(s32, void *);
s32 waitFrames(s32);
s32 endCurrentTask(void);
extern u8 gPlayerInputLock[];
extern void *gCurrentTask;
extern char gPlayerCursorIds[];
extern s32 setObjectPulseLow;
extern s32 setObjectPulseHigh;

/* Effect task: pulses the selected menu items of one player five times, then unlocks that player's input and ends. */ void func_800137F0(void) {
    u16 pulseStep;
    u16 playerIndex = *M2C_FIELD(gCurrentTask, s32 **, 0x24);
    u16 cursorId = *(u16 *)(gPlayerCursorIds + playerIndex * 2);
    for (pulseStep = 0; pulseStep < 5; pulseStep++) {
        applyToObjectsById((u16)(cursorId - 0x1FE), &setObjectPulseLow);
        applyToObjectsById((u16)(cursorId - 0x1F5), &setObjectPulseLow);
        applyToObjectsById((u16)(playerIndex - 0x1EB), &setObjectPulseLow);
        waitFrames(3);
        applyToObjectsById((u16)(cursorId - 0x1FE), &setObjectPulseHigh);
        applyToObjectsById((u16)(cursorId - 0x1F5), &setObjectPulseHigh);
        applyToObjectsById((u16)(playerIndex - 0x1EB), &setObjectPulseHigh);
        waitFrames(3);
    }
    gPlayerInputLock[playerIndex] = 0;
    endCurrentTask();
}

