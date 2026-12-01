#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 D_800BED00[];

void func_800258DC(u32 arg0, s32 arg1) {
    s32 *temp_a2_2;
    s32 *temp_v1;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0;
    u32 temp_a2;
    u32 temp;

    temp = arg0 >> 2;
    temp_a0 = 1 << (arg0 & 3);
    temp_a2 = temp;
    temp_a1 = arg1 & 0xFF;
    if (temp_a1 == 2) {
        { u8 *bp = D_800BED00; temp_v1 = bp + temp_a2 * 4; }
        *temp_v1 ^= ~temp_a0;
        return;
    }
    { u8 *bp = D_800BED00; temp_a2_2 = bp + temp_a2 * 4; }
    temp_v0 = *temp_a2_2 & ~temp_a0;
    *temp_a2_2 = temp_v0;
    if (temp_a1 == 0) {
        *(s32 *)((temp_a2 * 4) + D_800BED00) = temp_v0 | temp_a0;
    }
}

