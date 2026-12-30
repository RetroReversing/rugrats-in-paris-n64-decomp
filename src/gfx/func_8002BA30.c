#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 releaseEntry();
extern char gBackdropTaskIds[];

/* Releases the backdrop task stored in gBackdropTaskIds[slot] and marks the slot empty (-1). */ void func_8002BA30(s32 slot) {
    s32 *slotPtr;
    s32 taskId;
    char *slotAddr;

    { u8 *bp = gBackdropTaskIds; slotAddr = bp + slot * 4; }
    slotPtr = slotAddr;
    taskId = *slotPtr;
    if (taskId != -1) {
        releaseEntry(taskId);
        *slotPtr = -1;
    }
}

