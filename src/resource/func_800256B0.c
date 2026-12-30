#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 heapResizeBlock(s32, s32);
s32 heapFree(s32);
s32 streamTryClose(s32, s32);
extern s32 gStreamFlags;
extern s32 gStreamErrorFlag;
extern s32 gStreamPos;
extern s32 gStaticChunkBuf;
extern s32 gStreamHandle;
extern s32 gStreamBufBlock;

/* Frees or shrinks the stream buffer block, frees the static chunk buffer, and closes the stream handle if one is open. */ void func_800256B0(s32 freeBuffer) {
    s32 newSize;
    if (gStreamBufBlock != 0) {
        if (((freeBuffer & 0xFF) == 1) || (gStreamPos == gStreamBufBlock)) {
            heapFree(gStreamBufBlock);
            gStreamBufBlock = 0;
        } else if (gStreamPos - gStreamBufBlock > 0) {
            newSize = heapResizeBlock(gStreamBufBlock, gStreamPos - gStreamBufBlock);
            if (newSize != 0) {
                gStreamBufBlock = newSize;
            }
        }
    }
    if (gStaticChunkBuf != 0) {
        heapFree(gStaticChunkBuf);
        gStaticChunkBuf = 0;
    }
    if ((gStreamHandle != -1) && (gStreamFlags & 1)) {
        if (!(streamTryClose(gStreamHandle, 0) & 0xFF)) {
            gStreamErrorFlag = 1;
        }
        gStreamHandle = -1;
    }
}

