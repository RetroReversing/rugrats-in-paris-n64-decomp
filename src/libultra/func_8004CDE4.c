#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8009D074 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800C2A64 in AIDYN_CHRONICLES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8003F464 in PENNY RACERS (matched), with its names changed by decompdecomp */
/* identical to func_8003DA04 (matched), with its names changed by decompdecomp */
s32 func_80033A90();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 D_800A39A0;
extern char D_80067C70[];
extern char D_800677A8[];
extern char D_800B6FF8[];

extern s32 gSiAccessLockInited;
extern char gSiAccessLockQueue[];
extern char gSiAccessLockMsgBuf[];

/* libultra: creates the SI access message queue on first use, then waits until the SI bus is free. */ void func_8004CDE4(void)
{
    s32 msg;

    if (gSiAccessLockInited == 0) {
        gSiAccessLockInited = 1;
        osCreateMesgQueue(gSiAccessLockQueue, gSiAccessLockMsgBuf, 1);
        osSendMesg(gSiAccessLockQueue, 0, 0);
    }
    osRecvMesg(gSiAccessLockQueue, &msg, 1);
}

