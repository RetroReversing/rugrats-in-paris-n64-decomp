#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* Resets the four-entry heap region pool and links every entry into the free list. */
typedef struct HeapRegion {
    struct HeapRegion *next;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s16 f28;
    s16 f2A;
} HeapRegion;

extern HeapRegion gHeapRegionPool[4];
extern HeapRegion *gFreeHeapRegions;
extern HeapRegion *gLastHeapRegion;
extern HeapRegion *gHeapRegions;

void func_80026B9C(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        gHeapRegionPool[i].f20 = i + 1;
        gHeapRegionPool[i].f1C = 0;
        gHeapRegionPool[i].f28 = 1;
        gHeapRegionPool[i].f24 = 0;
        gHeapRegionPool[i].f04 = 0;
        gHeapRegionPool[i].f08 = 0;
        gHeapRegionPool[i].f0C = 0;
        gHeapRegionPool[i].f10 = 0;
        if (i == 3) {
            gHeapRegionPool[i].next = NULL;
        } else {
            gHeapRegionPool[i].next = &gHeapRegionPool[i + 1];
        }
    }
    gFreeHeapRegions = &gHeapRegionPool[0];
    gHeapRegions = NULL;
    gLastHeapRegion = NULL;
}
