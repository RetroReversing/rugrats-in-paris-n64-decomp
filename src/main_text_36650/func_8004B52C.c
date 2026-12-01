#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_800A229C in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80283368 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E740 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E3E0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800831C0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1D70 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B0E0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D39C in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086DE0 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80050500 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F890 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012A880_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008067C in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800725B0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E7E0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098FE0_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074EB0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004B450 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F170 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076290 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021C90 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800928F0 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80172DA0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8017C3C0 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B3C0 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002FF20 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BEA0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800218F0 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018F17C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060280 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800846E0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACAD0 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800813E0 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80250EA0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E5BB0 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DC94C (matched), with its names changed by decompdecomp */
/* identical to func_80105374 in All-Star Baseball 20 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80106988 (matched), with its names changed by decompdecomp */
/* identical to func_800A06EC in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80041100 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A9AC (matched), with its names changed by decompdecomp */
typedef struct
{
      u8 dummy;
      u8 txsize;
      u8 rxsize;
      u8 cmd;
      u8 typeh;
      u8 typel;
      u8 status;
      u8 dummy1;
} __OSContRequesFormat;

typedef struct {
    u16 type;
    u8  status;
    u8  errno;
} OSContStatus;

extern u8 D_800BE8D0[];
extern u8 D_800C0C70;

void func_8004B52C(u8 *pattern, OSContStatus *data)
{
    u8 *ptr;
    __OSContRequesFormat requestformat;
    int i;
    u8 bits = 0;

    ptr = D_800BE8D0;

    for (i = 0; i < D_800C0C70; i++, ptr += sizeof(requestformat), data++) {
        requestformat = *((__OSContRequesFormat *)ptr);
        data->errno = ((requestformat.rxsize & 0xC0) >> 4);

        if (data->errno != 0) {
            continue;
        }

        data->type = (requestformat.typel << 8) | requestformat.typeh;
        data->status = requestformat.status;
        bits |= (1 << i);
    }
    *pattern = bits;
}

