/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setupAudioDriver();
void setChannelRamps();
void copyAudioConfig();
void initDataBankBuffers(s32); /* matched callee */
void osCreateMesgQueue(void *, s32, s32); /* matched callee */
void osStartThread(void *); /* matched callee */
s32 pushHeapRegion();
s32 osCreateThread();
extern s32 D_800606BC;
extern s32 gGfxPumpParam;
extern s32 gGfxPendingTask;
extern s8 gGfxTaskDoneFlag;
extern char gAudioCallbackTable[];
extern char gEntryPoolCount[];
extern s32 audioHeapPool;
extern char gGfxTaskDoneMsgBuffer[];
extern char gRomChunkBuffer[];
extern char gViTimerElapsed[];
extern char gRomRequestMsgBuffer[];
extern char gAudioHeapArena[];
extern char gFrameMsgQueue[];
extern char gRomChunkWorkerThread[];
extern char gGfxTaskDoneQueue[];
extern char gRomRequestQueue[];
extern char gRomChunkMsgBuf[];
extern char gFrameMsgThread[];
extern char gFrameMsgBuffer[];
extern s32 frameMessageLoop;
extern s32 romChunkWorker;

/* Sets up audio state, its message queues and two audio threads, then initializes the audio driver. Returns 1 on success. */ s32 initAudioSystem(s32 voiceCount, s32 flagA, s32 flagB) {
    s32 var_v0;

    D_800606BC = 0;
    gGfxPumpParam = 0;
    gGfxPendingTask = 0;
    gGfxTaskDoneFlag = 0;
    audioHeapPool = pushHeapRegion(gAudioHeapArena, 0x50000, 0, "AUDIO", 0x20, 0);
    osCreateMesgQueue(gFrameMsgQueue, (s32) &gFrameMsgBuffer, 2);
    osCreateMesgQueue(gGfxTaskDoneQueue, (s32) &gGfxTaskDoneMsgBuffer, 2);
    osCreateMesgQueue(gRomRequestQueue, (s32) &gRomRequestMsgBuffer, 2);
    osCreateMesgQueue(gRomChunkBuffer, (s32) &gRomChunkMsgBuf, 2);
    osCreateThread(gFrameMsgThread, 5, &frameMessageLoop, 0, gViTimerElapsed, 0x57);
    osStartThread(gFrameMsgThread);
    osCreateThread(gRomChunkWorkerThread, 6, &romChunkWorker, 0, gEntryPoolCount, 0x58);
    osStartThread(gRomChunkWorkerThread);
    copyAudioConfig(gAudioCallbackTable);
    if (setupAudioDriver(0xAC44, voiceCount & 0xFF, flagA & 0xFF, flagB & 0xFF, 0U, 0) == 0) {
        initDataBankBuffers(1);
        setChannelRamps(0x7F, 0xFA, 1, 1);
        var_v0 = 1;
    } else {
        var_v0 = 0;
    }
    return var_v0;
}
