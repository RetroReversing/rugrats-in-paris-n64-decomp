#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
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
extern char D_800BDCB0[];
extern s32 audioHeapPool;
extern char D_800BEBE8[];
extern char gRomChunkBuffer[];
extern char gViTimerElapsed[];
extern char D_800C1E1C[];
extern char D_800C2370[];
extern char gFrameMsgQueue[];
extern char D_80119698[];
extern char gGfxTaskDoneQueue[];
extern char gRomRequestQueue[];
extern char D_8011F96C[];
extern char D_8011F9F0[];
extern char D_8011FC70[];
extern s32 frameMessageLoop;
extern s32 romChunkWorker;

/* Sets up audio state, its message queues and two audio threads, then initializes the audio driver. Returns 1 on success. */ s32 func_8002A468(s32 voiceCount, s32 flagA, s32 flagB) {
    s32 var_v0;

    D_800606BC = 0;
    gGfxPumpParam = 0;
    gGfxPendingTask = 0;
    gGfxTaskDoneFlag = 0;
    audioHeapPool = pushHeapRegion(D_800C2370, 0x50000, 0, "AUDIO", 0x20, 0);
    osCreateMesgQueue(gFrameMsgQueue, (s32) &D_8011FC70, 2);
    osCreateMesgQueue(gGfxTaskDoneQueue, (s32) &D_800BEBE8, 2);
    osCreateMesgQueue(gRomRequestQueue, (s32) &D_800C1E1C, 2);
    osCreateMesgQueue(gRomChunkBuffer, (s32) &D_8011F96C, 2);
    osCreateThread(D_8011F9F0, 5, &frameMessageLoop, 0, gViTimerElapsed, 0x57);
    osStartThread(D_8011F9F0);
    osCreateThread(D_80119698, 6, &romChunkWorker, 0, D_800BDCB0, 0x58);
    osStartThread(D_80119698);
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

