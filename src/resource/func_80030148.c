#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x10];
    s32 refcount;
} Res30148;

typedef struct {
    u8 pad0[6];
    s16 count;
    Res30148 *items[1];
} Header30148;

void extractMatchingNodes(void *, Header30148 **, s32, void *, s32 *, s32 *);
u8 removeFromList(void *, void *, s32, s32 *);
void heapFree(void *);
void heapReleaseBlock(void *);
extern u8 gInUseSecondaryList[];
extern u8 gCachedSecondaryHead[];
extern void matchSecondaryNodeId(void);

/* Drops one reference on each in-use secondary resource with this id. Unreferenced resources leave the cache and are released. */
void func_80030148(s32 resourceId) {
    Header30148 *matches;
    s32 status;
    s32 i;

    extractMatchingNodes(gInUseSecondaryList, &matches, 1, matchSecondaryNodeId, &resourceId, &status);
    if (matches != NULL) {
        for (i = 0; i < matches->count; i++) {
            Res30148 *res = matches->items[i];
            if (--res->refcount == 0 && removeFromList(gCachedSecondaryHead, res, 1, &status)) {
                heapReleaseBlock(res);
            }
        }
        heapFree(matches);
    }
}
