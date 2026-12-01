#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 osRecvMesg(void *, void *, s32);
extern s32 D_800606B8;
extern volatile s32 D_800606E4;
extern s32 D_800BCB48;
void func_8002A7B8(void) {
    while (1) {
        osRecvMesg(&D_800BCB48, 0, 1);
        D_800606E4++;
        D_800606B8++;
    }
}

