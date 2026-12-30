#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8007DBC0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AE920 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80050D10 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007AD00 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006F9F0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D9E0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80022CD0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80173EF0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8017BF40 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026B40 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023F50 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045370 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079EC0 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80055C70 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094E10 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
int __osContRamWrite(int a, int b, int c, char *d, int e);

/* Selects bank `bank` of the controller pak: fills a 32-byte block with the bank number and
 * writes it to the pak at 0x400 (the bank-select page). On success, records the bank in
 * the pak state at +0x65. */
/* Selects controller pak bank `bankNum`: writes the bank number to the bank-select page at 0x400 and records it in the pak state on success. */ void func_8004FFB0(char *pfsState, char bankNum) {
    char bankBlock[32];
    int i;

    for (i = 31; i >= 0; i--) {
        bankBlock[i] = bankNum;
    }
    if (__osContRamWrite(*(int *)(pfsState + 4), *(int *)(pfsState + 8), 0x400, bankBlock, 0) == 0) {
        pfsState[0x65] = bankNum;
    }
}

