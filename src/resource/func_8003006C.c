#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x18];
    s32 refcount;
} Res3006C;

typedef struct {
    u8 pad0[6];
    s16 count;
    Res3006C *items[1];
} Header3006C;

void extractMatchingNodes(void *, Header3006C **, s32, void *, s32 *, s32 *);
u8 removeFromList(void *, void *, s32, s32 *);
void heapFree(void *);
void heapReleaseBlock(void *);
extern u8 gCachedResourceList[];
extern u8 gResourcePendingFreeList[];
extern void matchNodeId(void);

/* Drops one reference on each pending-free resource with this id. Unreferenced resources leave the cache and are released. */
void func_8003006C(s32 resourceId) {
    Header3006C *matches;
    s32 status;
    s32 i;

    extractMatchingNodes(gResourcePendingFreeList, &matches, 1, matchNodeId, &resourceId, &status);
    if (matches != NULL) {
        for (i = 0; i < matches->count; i++) {
            Res3006C *res = matches->items[i];
            if (--res->refcount == 0 && removeFromList(gCachedResourceList, res, 1, &status)) {
                heapReleaseBlock(res);
            }
        }
        heapFree(matches);
    }
}
