#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void func_80000A3C(void *arg0, s16 arg1, s32 arg2) {
    s32 temp_a0;

    if (!((*(s32 *)((s8 *)arg0 + 0x28)) & 0x20000) && ((arg2 & 0xFF) || ((*(s16 *)((s8 *)arg0 + 2)) != ((u16) arg1)))) {
        temp_a0 = (*(s32 *)((s8 *)arg0 + 0x10));
        (*(s32 *)((s8 *)arg0 + 0xC)) = (s32) (temp_a0 + (*(s32 *)(((u32) (arg1 & 0xFF00) >> 6) + temp_a0)) * 4);
        (*(s16 *)((s8 *)arg0 + 0x18)) = 0;
        (*(s16 *)((s8 *)arg0 + 2)) = arg1;
        (*(s32 *)((s8 *)arg0 + 0x210)) = 0;
        (*(u16 *)((s8 *)arg0 + 0x1A)) &= 0xFFFA;
    }
}

