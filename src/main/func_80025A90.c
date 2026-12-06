#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void queueSortedEvent();
extern void *gActiveEntryList;

/* Queues an event into the active entry list, sorted by sortKey. */ void func_80025A90(s32 sortKey, s32 id, s32 group, s32 param0, u8 flags, s32 param1) {
    queueSortedEvent(sortKey, id & 0xFFFF, group & 0xFF, param0, (u8) (s32) flags, param1, &gActiveEntryList);
}

