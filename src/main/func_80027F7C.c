#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { s32 flags; s32 u4, u8, uC, u10; } Entry;
extern s32 gEntryPoolCount;
extern Entry *gEntryPool;
/* Clears the flags of every pool entry that has its in-use bit (bit 0) set. */ void func_80027F7C(void) {
    s32 index;
    for (index = 0; index < gEntryPoolCount; index++) {
        if (gEntryPool[index].flags & 1) {
            gEntryPool[index].flags = 0;
        }
    }
}

