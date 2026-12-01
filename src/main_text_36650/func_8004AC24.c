#include "decompdecomp_sync_b59054884619d3e95e3b.h"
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

extern s32 D_800616C0;
extern char D_801172B8[];
extern char D_80084200[];

void func_8004AC24(void)
{
    s32 sp10;

    if (D_800616C0 == 0) {
        D_800616C0 = 1;
        osCreateMesgQueue(D_801172B8, D_80084200, 1);
        osSendMesg(D_801172B8, 0, 0);
    }
    osRecvMesg(D_801172B8, &sp10, 1);
}

