#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { s32 w[20]; } ViMode;
void osStartThread(void *);
void osViBlack(s32);
void osViSetMode(void *);
void osViSwapBuffer(s32);
s32 func_8002A468(s32, s32, s32);
s32 osCreateThread(void *, s32, void *, s32, void *, s32);
s32 osCreateViManager(s32);
extern s32 D_80000300;
extern ViMode D_80061760;
extern ViMode D_800617B0;
extern ViMode D_80061800;
extern ViMode D_800C06F0;
extern char D_801194C0[];
extern char D_8011B8C0[];
extern s32 func_80001C30;

void func_8002A628(void) {
    func_8002A468(0x20, 0x20, 0xC);
    osCreateViManager(0xFE);
    if (D_80000300 == 1) {
        osViSetMode(&D_80061760);
        D_800C06F0 = D_80061760;
    } else if (D_80000300 == 2) {
        osViSetMode(&D_80061800);
        D_800C06F0 = D_80061800;
    } else {
        osViSetMode(&D_800617B0);
        D_800C06F0 = D_800617B0;
    }
    osViSwapBuffer(0x80000000);
    osViBlack(1);
    osCreateThread(D_801194C0, 2, &func_80001C30, 0, D_8011B8C0, 0xA);
    osStartThread(D_801194C0);
    while (1) {}
}

