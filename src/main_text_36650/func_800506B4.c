#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80081744 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AF024 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C7E4 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051414 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F144 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072F64 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074FC4 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800233D4 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801737E4 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C7E4 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027794 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024654 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076CB4 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800794D4 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80056374 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osPfsSelectBank(void *, s32);
s32 __osContRamRead(s32, s32, s32, s32 *);
s32 bcmp(void *, s32 *, s32);

/* Checks the memory pak ID block: selects bank 0 if needed, reads the ID page
 * (retrying once on a bank error), then compares it with the stored ID.
 * Returns 0 if it matches, 2 if it does not, or the read error code. */
s32 func_800506B4(void *pfs)
{
    s32 idPage[8];
    s32 err;

    if (*(u8 *)((char *) pfs + 0x65) != 0) {
        err = __osPfsSelectBank(pfs, 0);
        if (err == 2) {
            err = __osPfsSelectBank(pfs, 0);
        }
        if (err != 0) {
            return err;
        }
    }
    err = __osContRamRead(*(s32 *)((char *) pfs + 4), *(s32 *)((char *) pfs + 8), 1, idPage);
    if (err != 0) {
        if (err != 2) {
            return err;
        }
        err = __osContRamRead(*(s32 *)((char *) pfs + 4), *(s32 *)((char *) pfs + 8), 1, idPage);
        if (err != 0) {
            return err;
        }
    }
    return (bcmp((char *) pfs + 0xC, idPage, 0x20) != 0) * 2;
}

