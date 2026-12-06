#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 createEffectTask();
s32 guMtxIdent();
extern s32 D_800BECB4;
extern s32 gScriptNodeList;
extern char D_8011F318[];
extern s32 runScriptFrameLoop;

/* Resets the script node list, creates its effect task, sets an identity matrix, and fills two script slots with -1 to mark them unused. */ void func_8002B960(void) {
    char *slot;
    s32 remaining;
    s32 unset;

    gScriptNodeList = 0;
    createEffectTask(&runScriptFrameLoop, 0, 0, 1, 0x800, 0, 3);
    guMtxIdent(D_8011F318);
    unset = -1;
    remaining = 1;
    slot = &D_800BECB4;
    do {
        *(s32 *)slot = unset;
        remaining -= 1;
        slot -= 4;
    } while (remaining >= 0);
}

