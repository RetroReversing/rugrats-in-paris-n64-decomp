#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { s32 fb; s8 ready; s8 pad[3]; } FbInfo;
s32 getActiveViFramebuffer(void);
void resetRspPc(void);
void requestGfxPump(void);
s32 osSendMesg(void *, s32, s32);
extern s32 osTvType;
extern s32 gRetraceCount;
extern s32 shownFrameBuffer;
extern volatile s32 gDisplayedBufferIdx;
extern s32 frameSkipFlag;
extern volatile s32 gVsyncFrames;
extern s32 gFrameMsgQueue;
extern FbInfo gFrameBufferSlots[2];

/* Runs on each video retrace: when frame skipping, resets the RSP PC; otherwise signals the frame queue, finds the frame buffer the VI is showing, marks the previous one ready and updates the retrace counters. */ void func_8002ADA0(void) {
    s32 fb;
    s32 i;
    s32 bufIdx;

    if (frameSkipFlag != 0) {
        resetRspPc();
        return;
    }
    osSendMesg(&gFrameMsgQueue, 0, 0);
    shownFrameBuffer = -1;
    fb = getActiveViFramebuffer();
    bufIdx = -1;
    for (i = 0; i < 2; i++) {
        if (fb == gFrameBufferSlots[i].fb) {
            bufIdx = i;
        }
    }
    if (bufIdx != gDisplayedBufferIdx) {
        if (gDisplayedBufferIdx >= 0) {
            gFrameBufferSlots[gDisplayedBufferIdx].ready = 1;
        }
        gDisplayedBufferIdx = bufIdx;
        requestGfxPump();
    }
    if (osTvType != 0) {
        gVsyncFrames++;
        gRetraceCount++;
    }
}

