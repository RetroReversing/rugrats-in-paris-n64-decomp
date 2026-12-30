#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 loadStreamFile(s32); /* matched callee */
s32 openStreamEntry(s32, s32 *); /* matched callee */
extern s32 gStreamCursor;
extern s32 gStreamFlags;
extern s32 gStreamErrorFlag;
extern s32 gStaticChunkBuf;
extern s32 gStreamBufBlock;

/* Resets the stream state for fileIndex, then loads the whole file (flag bit 1 clear) or opens a stream entry for it; sets gStreamErrorFlag on failure. */ s32 func_80025000(s32 fileIndex) {
    gStaticChunkBuf = 0;
    gStreamBufBlock = 0;
    gStreamCursor = 0;
    if (!(gStreamFlags & 1)) {
        return loadStreamFile(fileIndex) & 0xFF;
    }
    if (!(openStreamEntry(fileIndex, NULL) & 0xFF)) {
        gStreamErrorFlag = 1;
    }
    return 1;
}

