#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x10];
    s32 refcount;
} Res304E4;

typedef struct {
    u8 pad0[6];
    s16 count;
    Res304E4 *items[1];
} Header304E4;

typedef struct {
    u16 f0;
    u16 flags;
} Arg1_304E4;

s32 listInsertNode(void *, void *, s32, s32 *);
u8 extractMatchingNodes(void *, Res304E4 **, s32, void *, Res304E4 *, s32 *);
Res304E4 *loadSecondaryResourceEntry(Res304E4 *);
extern u8 gInUseSecondaryList[];
extern u8 gCachedSecondaryHead[];
extern void matchSecondaryResourceId(void);

/* Secondary-pool variant of acquireHeaderResources: reuses or loads each referenced resource, bumps its refcount, clears the entry's pending flag and returns the header. */ s32 func_800304E4(void *header, Arg1_304E4 *entry, void **outHeader) {
    s32 scratchCount;
    Res304E4 *resource;
    Header304E4 *headerView;
    s16 idx;

    headerView = (Header304E4 *)header;
    listInsertNode(gInUseSecondaryList, header, 1, &scratchCount);
    for (idx = 0; idx < headerView->count; idx++) {
        if (!extractMatchingNodes(gCachedSecondaryHead, &resource, 5, matchSecondaryResourceId, headerView->items[idx], &scratchCount)) {
            resource = loadSecondaryResourceEntry(headerView->items[idx]);
        }
        resource->refcount++;
        headerView->items[idx] = resource;
    }
    entry->flags &= ~1;
    *outHeader = header;
    return 1;
}

