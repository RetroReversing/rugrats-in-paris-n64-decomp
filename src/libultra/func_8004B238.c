#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80280D20 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075CC8 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095368 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C518 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A72B8 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067018 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047B38 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080388 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077188 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006E208 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047128 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025108 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BBB8 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001AA58 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072D18 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80061518 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021FC8 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018EE88 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800826B8 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errno; } OSContPad;
typedef struct { u8 dummy; u8 txsize; u8 rxsize; u8 cmd; u16 button; s8 stick_x; s8 stick_y; } __OSContReadFormat;
typedef struct { u32 ramarray[15]; u32 pifstatus; } OSPifRam;
extern OSPifRam gContPifRam;
extern u8 gContCount;

/* Copies the button and stick state of each controller out of the PIF RAM read buffer.
 * Channels whose status nibble reports an error are skipped and keep their old values. */
/* Copies the button and stick state of each controller out of the PIF RAM read buffer. Channels that report an error are skipped and keep their old values. */ void func_8004B238(OSContPad *pad) {
    u8 *readBuf = (u8 *)gContPifRam.ramarray;
    __OSContReadFormat rawPad;
    int chan;

    for (chan = 0; chan < gContCount; chan++, readBuf += sizeof(__OSContReadFormat), pad++) {
        rawPad = *(__OSContReadFormat *)readBuf;
        pad->errno = ((rawPad.rxsize & 0xC0) >> 4);

        if (pad->errno != 0) {
            continue;
        }

        pad->button = rawPad.button;
        pad->stick_x = rawPad.stick_x;
        pad->stick_y = rawPad.stick_y;
    }
}

