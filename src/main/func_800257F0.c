#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern s32 D_800BED00[0x140];
extern u8 D_800C2364;
void func_800257F0(u8 arg0, u8 arg1) {
    s32 val = -(arg1 == 1);
    u32 i;
    for (i = 0; i < 0x140; i++) {
        D_800BED00[i] = val;
    }
    D_800C2364 = arg0;
}

