#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80026690(s32);                             /* extern */
s32 func_800269AC(s32);                             /* extern */
extern s32 D_800BEB48;

s32 func_8002B2B4(s32 arg0) {
    s32 temp_s0;
    s32 temp_s0_2;

    __repair_rows: {
  s32 temp; temp = ((arg0 + 0xF) & ~0xF) + 0x10; temp_s0_2 = func_800269AC(D_800BEB48);
    temp_s0 = (func_80026690(temp) + 0xF) & ~0xF;
    func_800269AC(temp_s0_2); }
if (0) goto __repair_rows;
    return temp_s0;
}

