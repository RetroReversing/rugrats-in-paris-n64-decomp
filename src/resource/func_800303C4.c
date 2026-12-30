#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x18];
    s32 refcount;
} Res303C4;

typedef struct {
    u8 pad0[6];
    s16 count;
    Res303C4 *items[1];
} Header303C4;

typedef struct {
    u16 f0;
    u16 flags;
} Arg1_303C4;

s32 listInsertNode(void *, void *, s32, s32 *);
u8 extractMatchingNodes(void *, Res303C4 **, s32, void *, Res303C4 *, s32 *);
Res303C4 *loadResourceEntry(Res303C4 *);
extern u8 gCachedResourceList[];
extern u8 gResourcePendingFreeList[];
extern void matchResourceId(void);

/* Binds every resource referenced by a header: reuses a cached copy when one matches, otherwise loads it, bumps each refcount, then clears the entry's pending flag and returns the header. */ s32 func_800303C4(void *header, Arg1_303C4 *entry, void **outHeader) {
    s32 scratchCount;
    Res303C4 *resource;
    Header303C4 *headerView;
    s16 idx;

    headerView = (Header303C4 *)header;
    listInsertNode(gResourcePendingFreeList, header, 1, &scratchCount);
    for (idx = 0; idx < headerView->count; idx++) {
        if (!extractMatchingNodes(gCachedResourceList, &resource, 5, matchResourceId, headerView->items[idx], &scratchCount)) {
            resource = loadResourceEntry(headerView->items[idx]);
        }
        resource->refcount++;
        headerView->items[idx] = resource;
    }
    entry->flags &= ~1;
    *outHeader = header;
    return 1;
}

