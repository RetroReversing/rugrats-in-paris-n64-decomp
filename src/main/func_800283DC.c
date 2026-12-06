#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* Reads size bytes from ROM at romAddr into ramAddr over PI DMA, in chunks of at most 0x5000 bytes. Waits for each chunk. */
s32 func_800283DC(s32 romAddr, s32 ramAddr, s32 size, s32 queue, u8 *ioMesg) {
    s32 romAddrCopy;
    s32 ramAddrCopy;
    s32 sizeCopy;
    s32 queueCopy;
    u8 *ioMesgCopy;
    s32 romPos;
    s32 remaining;
    s32 ramPos;
    s32 chunkSize;
    void *queuePtr;

    romAddrCopy = romAddr;
    ramAddrCopy = ramAddr;
    sizeCopy = size;
    queueCopy = queue;
    ioMesgCopy = ioMesg;
    romPos = romAddrCopy;
    remaining = sizeCopy;
    ramPos = ramAddrCopy;
    osWritebackDCache(ramPos, remaining);
    osInvalDCache(ramPos, remaining);
    if (remaining != 0) {
nextChunk:
        chunkSize = 0x5000;
        if (remaining < 0x5001) {
            chunkSize = remaining;
        }
        if (osPiStartDma(ioMesgCopy, 0, 0, romPos, ramPos, chunkSize, queueCopy) != 0) {
dmaFailed:
            goto dmaFailed;
        }
        queuePtr = (void *) queueCopy;
        osRecvMesg(queuePtr, NULL, 1);
        do { romPos += chunkSize; } while (0);
        do { remaining -= chunkSize; } while (0);
        do { ramPos += chunkSize; } while (0);
        if (remaining == 0) {
            return 1;
        }
        goto nextChunk;
    }
    return 1;
}
