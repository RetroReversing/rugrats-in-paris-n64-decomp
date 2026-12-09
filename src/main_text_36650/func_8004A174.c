#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to dmaRomToRam in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 workerLockAcquire();
s32 workerLockRelease();
s32 osInvalDCache();
s32 osCreateMesgQueue();
s32 osRecvMesg();
s32 osYieldThread();
extern volatile u8 gDmaRequestCount;
extern char gDmaRequests[];
extern char gDmaRequestRamAddr[];
extern char gDmaRequestSize[];
extern char gDmaMesgQueue[];
extern char gDmaMesgBuf[];
extern s32 *gDmaQueueReady;
extern s32 flushDmaRequestQueue;

/* Queues one ROM-to-RAM DMA request (romAddr -> ramAddr, size bytes) when a slot is free, then waits for it to finish. */
/* Queues one ROM-to-RAM DMA request in a four-slot table when a slot is free, then waits for it to finish. */ void func_8004A174(s32 romAddr, s32 ramAddr, s32 size) {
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
        workerLockRelease();
        osRecvMesg(gDmaMesgQueue, 0, 1);
        osYieldThread();
        return;
    }
    workerLockRelease();
}

