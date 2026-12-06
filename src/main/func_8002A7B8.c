#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 osRecvMesg(void *, void *, s32);
extern s32 gRetraceCount;
extern volatile s32 gVsyncFrames;
extern s32 gVsyncMsgQueue;
/* Thread loop that blocks on the vsync message queue and counts each retrace into gVsyncFrames and gRetraceCount. */ void func_8002A7B8(void) {
    while (1) {
        osRecvMesg(&gVsyncMsgQueue, 0, 1);
        gVsyncFrames++;
        gRetraceCount++;
    }
}

