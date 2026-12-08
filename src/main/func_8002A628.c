#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { s32 w[20]; } ViMode;
void osStartThread(void *);
void osViBlack(s32);
void osViSetMode(void *);
void osViSwapBuffer(s32);
s32 initAudioSystem(s32, s32, s32);
s32 osCreateThread(void *, s32, void *, s32, void *, s32);
s32 osCreateViManager(s32);
extern s32 osTvType;
extern ViMode viModeNtsc;
extern ViMode viModePal;
extern ViMode viModeMpal;
extern ViMode gViMode;
extern char D_801194C0[];
extern char gCreditsHoldFrames[];
extern s32 gameMain;

/* Boots the system: starts audio and the VI manager, picks the video mode for the TV standard, then creates and starts the main game thread; never returns */ void func_8002A628(void) {
    initAudioSystem(0x20, 0x20, 0xC);
    osCreateViManager(0xFE);
    if (osTvType == 1) {
        osViSetMode(&viModeNtsc);
        gViMode = viModeNtsc;
    } else if (osTvType == 2) {
        osViSetMode(&viModeMpal);
        gViMode = viModeMpal;
    } else {
        osViSetMode(&viModePal);
        gViMode = viModePal;
    }
    osViSwapBuffer(0x80000000);
    osViBlack(1);
    osCreateThread(D_801194C0, 2, &gameMain, 0, gCreditsHoldFrames, 0xA);
    osStartThread(D_801194C0);
    while (1) {}
}

