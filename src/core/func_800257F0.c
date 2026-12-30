#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern s32 gSlotFlags[0x140];
extern u8 gSlotFlagMode;
/* Fills all 0x140 slot flag words with 0 or -1 (when fillOnes == 1) and records the mode byte. */ void func_800257F0(u8 mode, u8 fillOnes) {
    s32 fillValue = -(fillOnes == 1);
    u32 idx;
    for (idx = 0; idx < 0x140; idx++) {
        gSlotFlags[idx] = fillValue;
    }
    gSlotFlagMode = mode;
}

