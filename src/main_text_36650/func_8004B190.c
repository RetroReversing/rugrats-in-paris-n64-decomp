#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 readContStatus(s32 *, s32);

/* Reads controller status into queryBuf; the connected-pad mask is discarded here. */
void func_8004B190(void *queryBuf) {
    s32 connectedMask;

    readContStatus(&connectedMask, (s32)queryBuf);
}
