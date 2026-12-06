#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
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
extern s32 gPiDomainCache[];
extern s32 D_A0000000;
/* Waits for PI DMA idle, syncs the device's PI domain timing, then reads a word from cart space at device->address | offset. */ /* Waits for PI DMA idle, syncs the device's PI domain timing, then reads a word from cart space at dev->address | offset. */ s32 func_80051E60(u8 *device, s32 offset, s32 *outWord) {
    u8 *domainCfg;
    u8 *cachedCfg;
    s32 domainIndex;
    s32 *unusedPtr;

    if (*(vu32 *)0xA4600010 & 3) {
        do {
        } while (*(vu32 *)0xA4600010 & 3);
    }
    domainIndex = device[9];
    cachedCfg = (u8 *)gPiDomainCache[domainIndex];
    if (cachedCfg[4] != device[4]) {
        domainCfg = cachedCfg;
        if (domainIndex == 0) {
            if (domainCfg[5] != device[5]) {
                *(vu32 *)0xA4600014 = device[5];
            }
            if (domainCfg[6] != device[6]) {
                *(vu32 *)0xA460001C = device[6];
            }
            if (domainCfg[7] != device[7]) {
                *(vu32 *)0xA4600020 = device[7];
            }
            if (domainCfg[8] != device[8]) {
                *(vu32 *)0xA4600018 = device[8];
            }
        } else {
            if (domainCfg[5] != device[5]) {
                *(vu32 *)0xA4600024 = device[5];
            }
            if (domainCfg[6] != device[6]) {
                *(vu32 *)0xA460002C = device[6];
            }
            if (domainCfg[7] != device[7]) {
                *(vu32 *)0xA4600030 = device[7];
            }
            if (domainCfg[8] != device[8]) {
                *(vu32 *)0xA4600028 = device[8];
            }
        }
        domainCfg[4] = device[4];
        domainCfg[5] = device[5];
        domainCfg[6] = device[6];
        domainCfg[7] = device[7];
        domainCfg[8] = device[8];
    }
    *outWord = *(s32 *)((*(s32 *)(device + 0xC) | offset | 0xA0000000));
    return 0;
}
