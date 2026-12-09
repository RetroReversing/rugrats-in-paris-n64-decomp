#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { s32 flags; s32 id; s32 u8, uC, u10; } Entry;
extern s32 gStreamEntryPoolCount;
extern Entry *gStreamEntryPool;
extern s32 gStreamErrorFlag;
/* Returns the open stream entry with the given id, or NULL and sets gStreamErrorFlag to 5 when none matches. */ Entry *func_800282B4(s32 id) {
    s32 index;
    for (index = 0; index < gStreamEntryPoolCount; index++) {
        if (gStreamEntryPool[index].id == id && (gStreamEntryPool[index].flags & 1)) {
            return &gStreamEntryPool[index];
        }
    }
    gStreamErrorFlag = 5;
    return NULL;
}

