#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void queueActiveEvent(s32, s32, s32, s32, u8, s32); /* matched callee */
/* Queues callback(callbackArg) as an active event with the given sort key. */ void func_800260D0(s32 sortKey, s32 callback, s32 callbackArg) {
    queueActiveEvent(sortKey, 0, 1, callback, 0U, callbackArg);
}

