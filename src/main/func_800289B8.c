#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* Partial candidate from function #1430224110472 in project #333; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osPfsFindFile(void *, u16, u32, u8 *, u8 *, s32 *); /* matched callee */
/* Looks up a memory pack file by company code, game code, name and extension through osPfsFindFile. */ void func_800289B8(void *pfs, s32 companyCode, u32 gameCode, u8 *gameName, u8 *extName, s32 *fileNo) {
    osPfsFindFile(pfs, companyCode & 0xFFFF, gameCode, gameName, extName, fileNo);
}

