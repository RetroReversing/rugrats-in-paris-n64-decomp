#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct HeapRegion { struct HeapRegion *next; } HeapRegion;
extern HeapRegion *gHeapRegions;
extern HeapRegion *gLastHeapRegion;
extern HeapRegion *gFreeHeapRegions;
extern HeapRegion *findHeapRegion(void);
/* Moves the heap region found by findHeapRegion from gHeapRegions onto the free list. */
void func_800266BC(void) {
    if (gHeapRegions != NULL) {
        HeapRegion *region = findHeapRegion();
        if (region != NULL) {
            HeapRegion **link = &gHeapRegions;
            while (*link != NULL && *link != region) {
                link = &(*link)->next;
            }
            if (*link != NULL) {
                if (gLastHeapRegion == region) {
                    gLastHeapRegion = NULL;
                }
                *link = region->next;
                region->next = gFreeHeapRegions;
                gFreeHeapRegions = region;
            }
        }
    }
}
