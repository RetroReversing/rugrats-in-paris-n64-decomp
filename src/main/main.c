#include "decompdecomp_sync_a9c510078a7258fe2561.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80050FE8();
void osStartThread(void *); /* matched callee */
s32 func_800265E0();
s32 func_800512C0();
s32 osAiSetFrequency();
s32 osCreateThread();
extern s32 D_800606E0;
extern s32 D_800606E4;
extern s32 D_800606E8;
extern char D_801176D0[];
extern char D_80119308[];
extern s32 func_8002A628;

void main(void) {
    D_800606E0 = 0;
    D_800606E4 = 0;
    D_800606E8 = 0;
    func_80050FE8();
    func_800512C0();
    osAiSetFrequency(0xAC44);
    func_800265E0();
    osCreateThread(D_80119308, 1, &func_8002A628, 0, D_801176D0, 0);
    osStartThread(D_80119308);
}

