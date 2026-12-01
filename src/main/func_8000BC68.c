#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800C1DC0;
extern s32 D_800C1DC4;
extern struct { s32 value; } D_8011F7DC;

void func_8000BC68(s32 arg0, s32 arg1) {
    s32 upd1;
    D_800C1DC0 = (arg0 * 0x3C) + arg1;
    D_800C1DC4 = 0;
    upd1 = D_8011F7DC.value;
    upd1 &= ~0x20;
    D_8011F7DC.value = upd1;
}

