#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 readChunkFromStream();
s32 consumeChunkBytes();
s32 copyWords();
extern char gChunkHeader[];
extern u16 gChunkFlags;
extern s32 gStreamFlags;
extern s32 gStreamPos;

/* Reads the next chunk header: from the stream when gStreamFlags bit 0 is set, otherwise from memory at gStreamPos (copying 8 bytes, plus 0x20 more if gChunkFlags bit 1 is set). Returns the header through outHeader. */ s32 func_800252A8(s32 **outHeader, s32 *outData) {
    s32 headerSize;

    if (gStreamFlags & 1) {
        if (!(readChunkFromStream(outData) & 0xFF)) {
            return 0;
        }
        goto block_6;
    }
    copyWords(gChunkHeader, gStreamPos, 8);
    headerSize = 8;
    if (gChunkFlags & 2) {
        copyWords(gChunkHeader + 8, gStreamPos + 8, 0x20);
        headerSize = 0x28;
    }
    consumeChunkBytes(headerSize);
    *outData = gStreamPos;
block_6:
    *outHeader = gChunkHeader;
    return 1;
}

