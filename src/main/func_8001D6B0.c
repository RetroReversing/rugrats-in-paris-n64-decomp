#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 func_8001E5DC(s32);
extern s32 D_8005E960;
extern s32 D_80085840[12];
extern s32 D_800BF24C;
extern s32 D_800C01D0;
extern s32 D_800C0C6C;
extern s32 D_800C0C74;
extern s32 D_801194B8;

void func_8001D6B0(void) {
    s32 i;
    D_800BF24C = func_8001E5DC(0xCF);
    D_801194B8 = func_8001E5DC(0xD0);
    D_800C0C74 = func_8001E5DC(0xD1);
    D_800C01D0 = -1;
    D_800C0C6C = -1;
    for (i = 0; i < 12; i++) {
        D_80085840[i] = -1;
    }
    D_8005E960 = 0;
}

