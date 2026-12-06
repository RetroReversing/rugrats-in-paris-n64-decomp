s32 osRecvMesg(void *, void *, s32);
extern s32 gRetraceCount;
extern volatile s32 gVsyncFrames;
extern s32 gVsyncMsgQueue;
/* Thread loop that blocks on the vsync message queue and counts each retrace into gVsyncFrames and gRetraceCount. */ void vsyncThreadMain(void) {
    while (1) {
        osRecvMesg(&gVsyncMsgQueue, 0, 1);
        gVsyncFrames++;
        gRetraceCount++;
    }
}
