#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern s32 gStreamFlags;
extern s32 gStreamErrorFlag;
extern s32 gResourceHandlers;
extern s32 gStaticChunkBuf;
extern s32 gStreamHandle;
extern s32 gStreamBufBlock;

/* Clears the stream and resource state at boot: flags start at 2, handles are invalid (-1), everything else is zero. */
void func_80024AE0(void) {
    gStreamFlags = 2;
    gStreamErrorFlag = 0;
    gStreamBufBlock = 0;
    gStaticChunkBuf = 0;
    gStreamHandle = -1;
    gResourceHandlers = 0;
}

