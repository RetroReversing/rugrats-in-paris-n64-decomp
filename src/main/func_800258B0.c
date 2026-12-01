#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u32 D_800BED00[];

s32 func_800258B0(u32 arg0) {
  u32 temp;
  int temp2;
  u32 temp3;
    temp3 = arg0 >> 2;
    temp2 = 1 << (arg0 & 3);
    temp = *(u32 *)((temp3 << 2) + (u8 *)D_800BED00);
    return (temp & temp2) != 0;
}

