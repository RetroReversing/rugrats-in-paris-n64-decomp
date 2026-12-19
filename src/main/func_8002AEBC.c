#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u32 *ptr;
    u32 size;
    u8 flag;
    u8 pad[3];
} SlotA;

typedef struct {
    u32 buf;
    u8 flag;
    u8 pad[3];
} SlotB;

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x28];
    u32 *data_ptr;
    u32 data_size;
} Task;

void resetRspPc(void);
void writeSpStatusBit400(void);
void startGfxTask(void *);
void writeRdpStatus(s32);
u64 osGetTime(void);

extern s32 frameSkipFlag;
extern s32 *gGfxPumpParam;
extern s32 *gGfxPendingTask;
extern volatile s32 gDlLastSlot;
extern volatile s32 gDlSlotIndex;
extern volatile s32 pendingFrameBuffer;
extern s32 gGfxTaskInFlight;
extern u8 gGfxTaskDoneFlag;
extern Task gGfxTask;
extern u64 gLastFrameTimestamp;
extern u64 gPrevFrameTimeStamp;
extern SlotA gDlSlots[2];
extern SlotB gFrameBufferSlots[2];

/* Advances the graphics task queue once per frame: starts a pending task, or claims a free display-list buffer for the last filled slot and submits it. */ void func_8002AEBC(void) {
    s32 *pendingTask;
    s32 bufSlot;
    u64 now;
    u32 *dl;

    if (frameSkipFlag != 0) {
        resetRspPc();
        return;
    }
    if (gGfxPendingTask != NULL) {
        return;
    }
    pendingTask = gGfxPumpParam;
    if (pendingTask != NULL) {
        gGfxPendingTask = pendingTask;
        gGfxPumpParam = NULL;
        if (gDlSlotIndex >= 0) {
            gGfxTaskInFlight = 1;
            gGfxTaskDoneFlag = 0;
            writeSpStatusBit400();
            return;
        }
        gGfxTaskDoneFlag = 1;
        startGfxTask(pendingTask);
        return;
    }
    if (gGfxTaskInFlight != 0) {
        gGfxTaskInFlight = 0;
        startGfxTask(&gGfxTask);
        return;
    }
    if (pendingFrameBuffer < 0 && gDlSlotIndex < 0 && gDlLastSlot >= 0) {
        for (bufSlot = 0; bufSlot < 2; bufSlot++) {
            if (gFrameBufferSlots[bufSlot].flag != 0) {
                gFrameBufferSlots[bufSlot].flag = 0;
                gDlSlotIndex = gDlLastSlot;
                pendingFrameBuffer = bufSlot;
                gDlLastSlot = -1;
                gGfxTask.unk4 = 0;
                gGfxTask.data_ptr = gDlSlots[gDlSlotIndex].ptr;
                gGfxTask.data_size = gDlSlots[gDlSlotIndex].size;
                dl = gDlSlots[gDlSlotIndex].ptr;
                {
                    s32 bufIndex = pendingFrameBuffer;
                    dl[0] = 0xDB060004;
                    dl[1] = gFrameBufferSlots[bufIndex].buf - 0x80000000;
                }
                writeRdpStatus(0x3C0);
                startGfxTask(&gGfxTask);
                now = osGetTime();
                gLastFrameTimestamp = now;
                gPrevFrameTimeStamp = now;
                break;
            }
        }
    }
}

