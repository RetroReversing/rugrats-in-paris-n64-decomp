#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80235CD0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to processDataBankSlot in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioSilenceThread in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern void bzero(void *, s32);
extern s32 osAiSetNextBuffer(s32, s32);
extern void osWritebackDCache(s32, s32);
extern s32 osRecvMesg(void *, u8 **, s32);
extern u8 gAudioMsgQueue[24];
extern s32 gAudioBufferRing[24];
extern volatile u8 gAudioRingIndex;
extern u32 gAudioOutputRateHz;
extern u8 gAudioHaltFlag;
extern volatile u16 gAudioRingBufferCount;
extern s32 (*gAudioAlloc)(s32, s32);
extern u8 gAudioHighRate;

/* Audio worker thread: allocates a ring of 0x300-byte buffers and advances it on each queued message until shutdown. */ /* Audio worker thread: allocates a ring of 0x300-byte buffers and advances it on each queued message until shutdown */ void func_80035EA0(void) {
    u8 *message;
    s32 *prevBuffer;
    s32 *nextBuffer;
    s32 i;
    s32 ringCount;
    u32 bufferCount;
    u8 shouldQuit;

    bufferCount = (-(gAudioHighRate != 0) & 0x18) | 0x10;
    gAudioRingBufferCount = bufferCount;
    if (gAudioOutputRateHz < 0x5623U) {
        gAudioRingBufferCount = bufferCount >> 1;
    }
    gAudioBufferRing[0] = gAudioAlloc(gAudioRingBufferCount * 0x300, 0x80);
    ringCount = *(u16 *)&gAudioRingBufferCount;
    i = 1;
    if (i < ringCount) {
        s32 ringEnd = ringCount;
        do {
            gAudioBufferRing[i] = gAudioBufferRing[i - 1] + 0x300;
            i++;
        } while (i < ringEnd);
    }
    bzero((void *)gAudioBufferRing[0], gAudioRingBufferCount * 0x300);
    shouldQuit = 0;
    osWritebackDCache(gAudioBufferRing[0], gAudioRingBufferCount * 0x300);
    gAudioRingIndex = 0;
    osAiSetNextBuffer(gAudioBufferRing[0], 0x300);
    do {
        osRecvMesg(gAudioMsgQueue, &message, 1);
        if (!gAudioHaltFlag) {
            switch (*message) {
            case 1:
                gAudioRingIndex = (gAudioRingIndex + 1) % (s32)gAudioRingBufferCount;
                osAiSetNextBuffer(gAudioBufferRing[gAudioRingIndex], 0x300);
                break;
            case 255:
                shouldQuit = 1;
                break;
            }
        }
    } while (!shouldQuit);
}

