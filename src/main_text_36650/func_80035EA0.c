#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80235CD0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to processDataBankSlot in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioSilenceThread in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern void bzero(void *, s32);
extern s32 osAiSetNextBuffer(s32, s32);
extern void osWritebackDCache(s32, s32);
extern s32 osRecvMesg(void *, u8 **, s32);
extern u8 D_80069564[24];
extern s32 D_80069590[24];
extern volatile u8 D_800695F0;
extern u32 D_800695F4;
extern u8 D_800695F8;
extern volatile u16 D_800695FA;
extern s32 (*D_80085600)(s32, s32);
extern u8 D_800BCCA0;

/* Audio worker thread: allocates a ring of 0x300-byte buffers and advances it on each queued message until shutdown */ void func_80035EA0(void) {
    u8 *msg;
    s32 *prevBuf;
    s32 *nextBuf;
    s32 i;
    s32 ringCount;
    u32 bufferCount;
    u8 quit;

    bufferCount = (-(D_800BCCA0 != 0) & 0x18) | 0x10;
    D_800695FA = bufferCount;
    if (D_800695F4 < 0x5623U) {
        D_800695FA = bufferCount >> 1;
    }
    D_80069590[0] = D_80085600(D_800695FA * 0x300, 0x80);
    ringCount = *(u16 *)&D_800695FA;
    i = 1;
    if (i < ringCount) {
        s32 ringLimit = ringCount;
        do {
            D_80069590[i] = D_80069590[i - 1] + 0x300;
            i++;
        } while (i < ringLimit);
    }
    bzero((void *)D_80069590[0], D_800695FA * 0x300);
    quit = 0;
    osWritebackDCache(D_80069590[0], D_800695FA * 0x300);
    D_800695F0 = 0;
    osAiSetNextBuffer(D_80069590[0], 0x300);
    do {
        osRecvMesg(D_80069564, &msg, 1);
        if (!D_800695F8) {
            switch (*msg) {
            case 1:
                D_800695F0 = (D_800695F0 + 1) % (s32)D_800695FA;
                osAiSetNextBuffer(D_80069590[D_800695F0], 0x300);
                break;
            case 255:
                quit = 1;
                break;
            }
        }
    } while (!quit);
}

