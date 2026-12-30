#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gWorkerListHead;
extern s32 gActiveSoundList;

/* Empties the worker and slot list heads so the audio lists start with no entries. */ void func_80042150(void) {
    gActiveSoundList = 0;
    gWorkerListHead = 0;
}

