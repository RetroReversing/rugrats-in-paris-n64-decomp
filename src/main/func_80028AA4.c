#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern void func_8004E890(s32, u16, s32, s32, s32, s32, s32);
/* Thin wrapper that forwards to the SDK's osPfsAllocateFile to create or find a save file. */ void func_80028AA4(s32 pfs, u16 companyCode, s32 gameCode, s32 gameName, s32 extName, s32 fileSize, s32 fileNo) {
    func_8004E890(pfs, companyCode, gameCode, gameName, extName, fileSize, fileNo);
}

