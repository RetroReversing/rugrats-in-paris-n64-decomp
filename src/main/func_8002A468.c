#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80042710();
void func_80049E74();
void func_80049F80();
void initDataBankBuffers(s32); /* matched callee */
void osCreateMesgQueue(void *, s32, s32); /* matched callee */
void osStartThread(void *); /* matched callee */
s32 func_8002675C();
s32 osCreateThread();
extern s32 D_800606BC;
extern s32 D_800606C0;
extern s32 D_800606C4;
extern s8 D_800606EC;
extern char D_800606F4[];
extern char D_800BDCB0[];
extern s32 D_800BEB48;
extern char D_800BEBE8[];
extern char D_800C0D98[];
extern char D_800C1DB0[];
extern char D_800C1E1C[];
extern char D_800C2370[];
extern char D_80117830[];
extern char D_80119698[];
extern char D_8011B8F8[];
extern char D_8011BEF0[];
extern char D_8011F96C[];
extern char D_8011F9F0[];
extern char D_8011FC70[];
extern s32 func_8002B268;
extern s32 func_8002B3D4;

s32 func_8002A468(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    D_800606BC = 0;
    D_800606C0 = 0;
    D_800606C4 = 0;
    D_800606EC = 0;
    D_800BEB48 = func_8002675C(D_800C2370, 0x50000, 0, "AUDIO", 0x20, 0);
    osCreateMesgQueue(D_80117830, (s32) &D_8011FC70, 2);
    osCreateMesgQueue(D_8011B8F8, (s32) &D_800BEBE8, 2);
    osCreateMesgQueue(D_8011BEF0, (s32) &D_800C1E1C, 2);
    osCreateMesgQueue(D_800C0D98, (s32) &D_8011F96C, 2);
    osCreateThread(D_8011F9F0, 5, &func_8002B268, 0, D_800C1DB0, 0x57);
    osStartThread(D_8011F9F0);
    osCreateThread(D_80119698, 6, &func_8002B3D4, 0, D_800BDCB0, 0x58);
    osStartThread(D_80119698);
    func_80049F80(D_800606F4);
    if (func_80042710(0xAC44, arg0 & 0xFF, arg1 & 0xFF, arg2 & 0xFF, 0U, 0) == 0) {
        initDataBankBuffers(1);
        func_80049E74(0x7F, 0xFA, 1, 1);
        var_v0 = 1;
    } else {
        var_v0 = 0;
    }
    return var_v0;
}

