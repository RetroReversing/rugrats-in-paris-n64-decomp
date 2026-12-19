#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to flushDmaRequestQueue in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 a, b, c; } T9D100;
s32 func_800607F0(s32, s32);
s32 osSendMesg(void *, s32, s32);
extern volatile u8 gDmaRequestCount;
extern T9D100 gDmaRequests[];
extern u8 gDmaQueueBusy;
extern char gDmaMesgQueue[];
extern T9D100 *gAudioBuffer;
extern u16 gAudioLogCount;
extern s32 gAudioLogWritePos;
extern s32 gAudioLogBytes;

/* Moves queued DMA requests into the audio log, advancing the log cursor, and marks the queue busy until the next flush. */ /* Moves queued DMA requests into the slot log, advancing the log cursor, and marks the queue busy until the next flush. */ void func_80049FF0(void) {
    u8 requestIndex;
    T9D100 *logEntry;

    if (gDmaQueueBusy != 0) {
        osSendMesg(gDmaMesgQueue, 0, 0);
    }
    if (gDmaRequestCount != 0) {
        for (requestIndex = 0; requestIndex < gDmaRequestCount; requestIndex++) {
            gAudioLogBytes += 0xC;
            gAudioLogWritePos = func_800607F0(gAudioLogWritePos, gAudioLogBytes);
            logEntry = (T9D100 *)(gAudioLogCount * (s32)sizeof(*logEntry) + (u32)gAudioBuffer);
            logEntry->b = gDmaRequests[requestIndex].b;
            logEntry->a = gDmaRequests[requestIndex].c;
            logEntry->c = gDmaRequests[requestIndex].a;
            gAudioLogCount++;
        }
        gDmaRequestCount = 0;
        gDmaQueueBusy = 1;
    } else {
        gDmaQueueBusy = 0;
    }
}

