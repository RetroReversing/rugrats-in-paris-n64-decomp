#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 workerLockAcquire();
s32 workerLockRelease();
s32 osInvalDCache();
s32 osCreateMesgQueue();
extern volatile u8 gDmaRequestCount;
extern char gDmaRequests[];
extern char gDmaRequestRamAddr[];
extern char gDmaRequestSize[];
extern char gDmaMesgQueue[];
extern char gDmaMesgBuf[];
extern s32 *gDmaQueueReady;
extern s32 flushDmaRequestQueue;

/* Queues a DMA request (ROM address, RAM address, size) for the DMA worker, under the worker lock.
 * gDmaRequests holds up to four 12-byte entries: ROM address, RAM address, rounded size. */
void func_8004A2CC(s32 romAddr, s32 ramAddr, s32 size) {
    workerLockAcquire(romAddr);
    if (gDmaQueueReady == NULL) {
        osCreateMesgQueue(gDmaMesgQueue, gDmaMesgBuf, 1);
        gDmaRequestCount = 0;
        gDmaQueueReady = &flushDmaRequestQueue;
    }
    if ((u8) gDmaRequestCount < 4U) {
        *(s32 *)(gDmaRequests + (gDmaRequestCount * 0xC)) = romAddr;
        *(s32 *)(gDmaRequestRamAddr + (gDmaRequestCount * 0xC)) = ramAddr;
        *(s32 *)(gDmaRequestSize + (gDmaRequestCount * 0xC)) = (size + 0xF) & ~0xF;
        gDmaRequestCount++;
        osInvalDCache(romAddr, size);
    }
    workerLockRelease();
}
