#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_800B0710 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043040 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C670 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073E20 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075AC0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800166B0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002F480 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B8E0 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076EF0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026C10 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009AA50 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A850 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043C30 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to piReadDomainWord in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 D_800616B0[];
extern s32 D_A0000000;
/* Waits for PI DMA idle, syncs the device's PI domain timing, then reads a word from cart space at dev->address | offset. */ s32 func_80051E60(u8 *dev, s32 offset, s32 *outWord) {
    u8 *cfg;
    u8 *cached;
    s32 domain;
    s32 *var_v0;

    if (*(vu32 *)0xA4600010 & 3) {
        do {
        } while (*(vu32 *)0xA4600010 & 3);
    }
    domain = dev[9];
    cached = (u8 *)D_800616B0[domain];
    if (cached[4] != dev[4]) {
        cfg = cached;
        if (domain == 0) {
            if (cfg[5] != dev[5]) {
                *(vu32 *)0xA4600014 = dev[5];
            }
            if (cfg[6] != dev[6]) {
                *(vu32 *)0xA460001C = dev[6];
            }
            if (cfg[7] != dev[7]) {
                *(vu32 *)0xA4600020 = dev[7];
            }
            if (cfg[8] != dev[8]) {
                *(vu32 *)0xA4600018 = dev[8];
            }
        } else {
            if (cfg[5] != dev[5]) {
                *(vu32 *)0xA4600024 = dev[5];
            }
            if (cfg[6] != dev[6]) {
                *(vu32 *)0xA460002C = dev[6];
            }
            if (cfg[7] != dev[7]) {
                *(vu32 *)0xA4600030 = dev[7];
            }
            if (cfg[8] != dev[8]) {
                *(vu32 *)0xA4600028 = dev[8];
            }
        }
        cfg[4] = dev[4];
        cfg[5] = dev[5];
        cfg[6] = dev[6];
        cfg[7] = dev[7];
        cfg[8] = dev[8];
    }
    *outWord = *(s32 *)((*(s32 *)(dev + 0xC) | offset | 0xA0000000));
    return 0;
}
