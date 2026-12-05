#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern u16 D_8008582C[];
extern s32 func_80122CF4[];

s32 func_8011FDA0_raw_slot_06(void) {
    s32 sum = 0;
    u32 i;

    for (i = 0; i < 4; i++) {
        sum += ((s32 *)((u8 *)func_80122CF4 + 0x164))[D_8008582C[2] * 4 + i];
    }
    return sum;
}

