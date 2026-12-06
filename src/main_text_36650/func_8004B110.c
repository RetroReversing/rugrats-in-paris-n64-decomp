#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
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
extern s32 __osSiGetAccess();
extern s32 __osSiRelAccess();
extern s32 __osSiRawStartDma(s32, void *);
extern u8 gContPifRam[];
extern u8 gContLastReadDone;

/* Starts a controller status query on the message queue mq. If gContLastReadDone is set, it first
 * packs and writes a request to PIF RAM and waits for the reply on mq. Then it reads the
 * PIF RAM result, clears gContLastReadDone, and returns the read's status. */
/* Starts a controller status query on msgQueue: if gContLastReadDone is set, it first sends a request to PIF RAM and waits for the reply, then reads the PIF RAM result and clears gContLastReadDone. */ s32 func_8004B110(s32 msgQueue)
{
    s32 result;

    __osSiGetAccess();
    if (gContLastReadDone != 0) {
        __osPackRequestData(0);
        __osSiRawStartDma(1, gContPifRam);
        osRecvMesg(msgQueue, 0, 1);
    }
    result = __osSiRawStartDma(0, gContPifRam);
    gContLastReadDone = 0;
    __osSiRelAccess();
    return result;
}

