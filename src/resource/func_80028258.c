#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { s32 flags; s32 u4, u8, uC, u10; } Entry;
extern s32 gStreamEntryPoolCount;
extern Entry *gStreamEntryPool;
extern s32 gStreamErrorFlag;
/* Returns the first free entry in gStreamEntryPool (flags == 0), or NULL and sets gStreamErrorFlag to 4 when the pool is full. */ Entry *func_80028258(void) {
    s32 index;
    for (index = 0; index < gStreamEntryPoolCount; index++) {
        if (gStreamEntryPool[index].flags == 0) {
            return &gStreamEntryPool[index];
        }
    }
    gStreamErrorFlag = 4;
    return NULL;
}

