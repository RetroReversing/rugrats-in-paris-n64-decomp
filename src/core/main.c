#include "decompdecomp_sync_e62b38215e1c32a6cc8a.h"
#line 1 "func.c"
void osInitialize();
void osStartThread(void *);
s32 osAiSetFrequency();
s32 osCreateThread();
void noopMainInitHook(void);
void resetHeapState(void);
extern s32 frameSkipFlag;
extern s32 gVsyncFrames;
extern s32 gGfxTaskInFlight;
extern char gLightList[];
extern char bootThread[];
extern s32 bootSystem;

/* Entry point: clears boot globals, initialises the OS and audio rate, then starts the boot thread. */
void main(void) {
    frameSkipFlag = 0;
    gVsyncFrames = 0;
    gGfxTaskInFlight = 0;
    osInitialize();
    noopMainInitHook();
    osAiSetFrequency(0xAC44);
    resetHeapState();
    osCreateThread(bootThread, 1, &bootSystem, 0, gLightList, 0);
    osStartThread(bootThread);
}
