#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u32 *ptr;
    u32 size;
    u8 flag;
    u8 pad[3];
} SlotA;

void resetRspPc(void);
s32 osSendMesg(void *, void *, s32);
s32 osSpTaskYielded(void *);
u64 osGetTime(void);
void startGfxTask(void *);
void requestGfxPump(void);

extern s32 frameSkipFlag;
extern void *gGfxPendingTask;
extern volatile s32 gDlSlotIndex;
extern volatile s32 gGfxTaskInFlight;
extern u8 gGfxTaskDoneFlag;
extern s32 gGfxTaskDoneQueue;
extern s32 gGfxTask;
extern SlotA gDlSlots[2];
extern u64 gFrameTimeStamp;
extern u64 gPrevFrameTimeStamp;
extern f32 gFrameRate;

/* Polls the graphics task each frame: finishes or waits on the pending display list, updates the frame-rate estimate, and starts the next frame when idle. */
void func_8002A900(void) {
    if (frameSkipFlag != 0) {
        resetRspPc();
        return;
    }
    if (gGfxPendingTask != NULL) {
        if (gGfxTaskDoneFlag != 0) {
            gGfxPendingTask = NULL;
            osSendMesg(&gGfxTaskDoneQueue, NULL, 0);
            requestGfxPump();
            return;
        }
        if (osSpTaskYielded(&gGfxTask) == 0) {
            gGfxTaskInFlight = 0;
            gDlSlots[gDlSlotIndex].flag = 1;
            gDlSlotIndex = -1;
            gFrameTimeStamp = osGetTime();
            gFrameRate = 1000000.0f / (f32)(((gFrameTimeStamp - gPrevFrameTimeStamp) * 64ULL) / 3000ULL);
        }
        startGfxTask(gGfxPendingTask);
        gGfxTaskDoneFlag = 1;
        return;
    }
    gDlSlots[gDlSlotIndex].flag = 1;
    gDlSlotIndex = -1;
    gFrameTimeStamp = osGetTime();
    gFrameRate = 1000000.0f / (f32)(((gFrameTimeStamp - gPrevFrameTimeStamp) * 64ULL) / 3000ULL);
    requestGfxPump();
}

