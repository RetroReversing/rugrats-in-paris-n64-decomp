#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern s32 gPiDomainCache[];
extern s32 D_A0000000;
/* Writes one word to a PI device address. First waits for any pending PI DMA to finish, then
   reprograms the domain timing registers if the handle's cached values differ from the new ones. */
s32 func_80051FD0(u8 *device, s32 offset, s32 *value) {
    u8 *shadow;
    u8 *domainCache;
    s32 domain;
    if (*(vu32 *)0xA4600010 & 3) {
        do {
        } while (*(vu32 *)0xA4600010 & 3);
    }
    domain = device[9];
    shadow = (u8 *)(unsigned long)gPiDomainCache[domain];
    if (shadow[4] != device[4]) {
        domainCache = shadow;
        if (domain == 0) {
            if (domainCache[5] != device[5]) *(vu32 *)0xA4600014 = device[5];
            if (domainCache[6] != device[6]) *(vu32 *)0xA460001C = device[6];
            if (domainCache[7] != device[7]) *(vu32 *)0xA4600020 = device[7];
            if (domainCache[8] != device[8]) *(vu32 *)0xA4600018 = device[8];
        } else {
            if (domainCache[5] != device[5]) *(vu32 *)0xA4600024 = device[5];
            if (domainCache[6] != device[6]) *(vu32 *)0xA460002C = device[6];
            if (domainCache[7] != device[7]) *(vu32 *)0xA4600030 = device[7];
            if (domainCache[8] != device[8]) *(vu32 *)0xA4600028 = device[8];
        }
        domainCache[4] = device[4];
        domainCache[5] = device[5];
        domainCache[6] = device[6];
        domainCache[7] = device[7];
        domainCache[8] = device[8];
    }
    *(s32 *)(unsigned long)(*(u32 *)(device + 0xC) | (u32)offset | 0xA0000000U) = (s32)value;
    return 0;
}
