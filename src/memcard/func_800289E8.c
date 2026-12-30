#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 osPfsFileState(void *pfs, s32 fileNo, s32 state);
s32 osPfsFreeBlocks(void *pfs, s32 *freeBlocks);

/* Reads the state of all 16 controller pak file slots into fileStates, and clears freeBlocks on error. */
void func_800289E8(void *pfs, s32 stateBuf, s32 *fileStates, s32 *freeBlocks) {
    char *outp;
    s32 fileNo;
    s32 stateAddr;

    fileNo = 0;
    outp = (char *)fileStates;
    stateAddr = stateBuf;
    do {
        *(s32 *)outp = osPfsFileState(pfs, fileNo, stateAddr);
        outp += 4;
        fileNo += 1;
        stateAddr += 0x20;
    } while (fileNo < 0x10);
    if (osPfsFreeBlocks(pfs, freeBlocks) != 0) {
        *freeBlocks = 0;
    }
}
