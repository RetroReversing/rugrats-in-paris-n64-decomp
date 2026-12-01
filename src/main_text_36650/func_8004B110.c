#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_800A7190 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047A10 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024FE0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006ADD0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A930 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069DF0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osContStartQuery in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 __osPackRequestData(s32);
extern s32 osRecvMesg(s32, s32, s32);
extern s32 func_8004CDE4();
extern s32 func_8004CE50();
extern s32 __osSiRawStartDma(s32, void *);
extern u8 D_800BE8D0[];
extern u8 D_80119690;

/* Starts a controller status query on the message queue mq. If D_80119690 is set, it first
 * packs and writes a request to PIF RAM and waits for the reply on mq. Then it reads the
 * PIF RAM result, clears D_80119690, and returns the read's status. */
s32 func_8004B110(s32 mq)
{
    s32 result;

    func_8004CDE4();
    if (D_80119690 != 0) {
        __osPackRequestData(0);
        __osSiRawStartDma(1, D_800BE8D0);
        osRecvMesg(mq, 0, 1);
    }
    result = __osSiRawStartDma(0, D_800BE8D0);
    D_80119690 = 0;
    func_8004CE50();
    return result;
}

