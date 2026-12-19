#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 id[32];
    u8 label[32];
    s32 version;
    s32 dir_size;
    s32 inode_table;
    s32 minode_table;
    s32 dir_table;
    s32 inode_start_page;
    u8 banks;
    u8 activebank;
} OSPfsX;

s32 __osPfsSelectBank(OSPfsX *, u8);
u32 __osContRamRead(void *, s32, u16, u8 *);
u32 __osContRamWrite(void *, s32, u16, u8 *, s32);
void bcopy(void *, void *, s32);
extern s32 gCachedInodeChannel;
extern u8 gPfsCachedInodeBank;
extern u8 gInodeCache[];

static __inline__ u16 sumcalc(u8 *ptr, int len)
{
    int i;
    u32 sum = 0;
    u8 *tmp = ptr;
    for (i = 0; i < len; i++) {
        sum += *tmp;
        tmp++;
    }
    return sum & 0xFFFF;
}

/* Reads (isWrite 0) or writes (isWrite 1) one 256-byte inode block of a controller-pak
 * file system bank. The inode checksum lives in inodeBuf[1] and covers the bytes after
 * the start page. On a read, a checksum mismatch falls back to the mirror copy and
 * then fails with 3 if that is also bad. The last bank and channel are cached so
 * a repeat read of the same block is served from the buffer. */
s32 func_8005076C(OSPfsX *pfs, u8 *inodeBuf, u8 isWrite, u8 bankIndex)
{
    int i;
    s32 ret;
    u8 checksum;
    u8 *blockAddr;
    int startOffset;

    if (isWrite == 0 && bankIndex == gPfsCachedInodeBank && pfs->channel == gCachedInodeChannel) {
        bcopy(gInodeCache + 0x7062, inodeBuf, 0x100);
        return 0;
    }
    if (pfs->activebank != 0) {
        ret = __osPfsSelectBank(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    startOffset = (bankIndex > 0) ? 1 : pfs->inode_start_page;
    if (isWrite == 1) {
        inodeBuf[1] = sumcalc(inodeBuf + startOffset * 2, (128 - startOffset) * 2);
    }
    for (i = 0; i < 8; i++) {
        blockAddr = inodeBuf + i * 32;
        if (isWrite == 1) {
            ret = __osContRamWrite(pfs->queue, pfs->channel, pfs->inode_table + bankIndex * 8 + i, blockAddr, 0);
            ret = __osContRamWrite(pfs->queue, pfs->channel, pfs->minode_table + bankIndex * 8 + i, blockAddr, 0);
        } else {
            ret = __osContRamRead(pfs->queue, pfs->channel, pfs->inode_table + bankIndex * 8 + i, blockAddr);
        }
        if (ret != 0) {
            return ret;
        }
    }
    if (isWrite == 0) {
        checksum = sumcalc(inodeBuf + startOffset * 2, (128 - startOffset) * 2);
        if (checksum != inodeBuf[1]) {
            for (i = 0; i < 8; i++) {
                blockAddr = inodeBuf + i * 32;
                ret = __osContRamRead(pfs->queue, pfs->channel, pfs->minode_table + bankIndex * 8 + i, blockAddr);
            }
            checksum = sumcalc(inodeBuf + startOffset * 2, (128 - startOffset) * 2);
            if (checksum != inodeBuf[1]) {
                return 3;
            }
            for (i = 0; i < 8; i++) {
                blockAddr = inodeBuf + i * 32;
                ret = __osContRamWrite(pfs->queue, pfs->channel, pfs->inode_table + bankIndex * 8 + i, blockAddr, 0);
            }
        }
    }
    gPfsCachedInodeBank = bankIndex;
    bcopy(inodeBuf, gInodeCache + 0x7062, 0x100);
    gCachedInodeChannel = pfs->channel;
    return 0;
}
