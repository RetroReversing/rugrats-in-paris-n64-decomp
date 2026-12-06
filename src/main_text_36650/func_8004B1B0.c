#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80280C98 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075C40 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800952E0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C490 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A7230 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066F90 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047AB0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80127680_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080300 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077100 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006E180 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800470A0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025080 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BB30 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A9D0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072C90 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osContStartReadData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char gContPifRam[];
extern u8 gContLastReadDone;
s32 osRecvMesg(s32, s32, s32);
void __osSiGetAccess(void);
void __osSiRelAccess(void);
void __osPackReadData(void);
s32 __osSiRawStartDma(s32, void *);

/* Starts a controller read: if the last PIF command was not a button read, sends the
   packed command first and waits for the reply. Then starts the PIF read DMA and
   returns its result. Holds the PIF lock for the whole sequence. */
/* Starts a controller read: if the last PIF command was not a button read, sends the packed command first and waits for the reply. Then starts the PIF read DMA and returns its result. Holds the PIF lock for the whole sequence. */ s32 func_8004B1B0(s32 msgQueue)
{
    s32 result;

    __osSiGetAccess();
    if (gContLastReadDone != 1) {
        __osPackReadData();
        __osSiRawStartDma(1, gContPifRam);
        osRecvMesg(msgQueue, 0, 1);
    }
    result = __osSiRawStartDma(0, gContPifRam);
    gContLastReadDone = 1;
    __osSiRelAccess();
    return result;
}

