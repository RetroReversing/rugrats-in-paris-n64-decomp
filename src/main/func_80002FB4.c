#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8011F7D8;
extern s32 D_8011F7DC;
extern s32 D_8011F7E0;
extern s32 D_8011F7E4;
extern s32 D_8011F7EC;
extern s32 D_8011F7F0;
extern s16 D_8011F7F4;
extern s16 D_8011F7F6;
extern s16 D_8011F7F8;
extern s16 D_8011F7FA;
extern s8 D_8011F810;
extern s8 D_8011F811;
extern s8 D_8011F812;
extern s8 D_8011F813;
extern s8 D_8011F814;
extern s8 D_8011F815;
extern s8 D_8011F816;
extern u8 D_8011F817;
extern s8 D_8011F818;
extern char D_8011F819[];
extern s8 D_8011F938;
extern s8 gSfxVariant;

void func_80002FB4(void) {
    s32 var_a0;

    if (!(D_8011F7DC & 0x80)) {
        D_8011F7D8 = 0x36;
        D_8011F810 = 0x5F;
        D_8011F811 = 0x2A;
        D_8011F812 = 7;
        D_8011F813 = 3;
        D_8011F817 = 2;
    }
    var_a0 = 0;
    D_8011F7F4 = 4;
    D_8011F7F0 = 0x1FFF;
    D_8011F818 = 1;
    D_8011F814 = 0;
    D_8011F815 = 0;
    D_8011F816 = 0;
    gSfxVariant = 0;
    D_8011F7E0 = 0;
    D_8011F7E4 = 0;
    D_8011F7EC = 0;
    D_8011F7F6 = 0;
    D_8011F7F8 = 0;
    D_8011F938 = 0;
    D_8011F7FA = 0x1C - D_8011F817;
    do {
        *(D_8011F819 + (var_a0 & 0xFFFF)) = 0;
        var_a0 += 1;
    } while ((u32) (var_a0 & 0xFFFF) < 0x11EU);
}

