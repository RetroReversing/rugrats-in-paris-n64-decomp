#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 *allocChunkData(s32);
s32 streamReadBlock();
extern char gChunkHeader[];
extern u16 gChunkFlags;
extern u8 gChunkSize[];
extern s32 gStreamCursor;
extern s32 gStreamErrorFlag;
extern s32 *gStaticChunkBuf;
extern s32 gStreamHandle;

/* Reads one chunk from the stream: an 8-byte header (flags at +2, size at +4), an optional 0x20-byte extension if flag 2 is set, then the payload into the static buffer or a new allocation if flag 1 is clear. Sets gStreamErrorFlag on failure. */ s32 func_800253E0(s32 **outData) {
    s32 unusedV0;
    s32 *data;
    s32 extraPos;

    if (streamReadBlock(gStreamHandle, gChunkHeader, gStreamCursor, 8, 0) & 0xFF) {
        extraPos = gStreamCursor + 8;
        gStreamCursor = extraPos;
        if (gChunkFlags & 2) {
            if (streamReadBlock(gStreamHandle, gChunkHeader + 8, extraPos, 0x20, 0) & 0xFF) {
                gStreamCursor += 0x20;
                goto block_4;
            }
            goto block_9;
        }
block_4:
        if (gChunkFlags & 1) {
            data = gStaticChunkBuf;
        } else {
            data = allocChunkData(*(s32 *) gChunkSize);
        }
        if (streamReadBlock(gStreamHandle, gStaticChunkBuf, gStreamCursor, *(s32 *) gChunkSize, 0) & 0xFF) {
            gStreamCursor += *(s32 *) gChunkSize;
            *outData = data;
            return 1;
        }
        goto block_9;
    }
block_9:
    gStreamErrorFlag = 1;
    return 0;
}

