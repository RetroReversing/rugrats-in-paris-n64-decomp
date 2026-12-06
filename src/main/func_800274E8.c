#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u32 unk0;
    s32 *list4;
    s32 *list8;
    s32 *listC;
    u8 pad10[0x14];
    s32 *name;
} Heap;

s32 sumRawBlockSizes(void *);
s32 countHeapRegionNodes(s32 *);
Heap *findHeapRegion(s32 *);
void debugPrintf(const char *, ...);
extern char D_800663CC[];
extern char D_800663E8[];
extern char D_800663F4[];
extern char D_80066414[];
extern char D_80066440[];
extern char D_8006646C[];

/* Debug dump: prints one heap region's name, its handle, free and allocated block counts and sizes, and the totals. */
void func_800274E8(s32 *regionId) {
    Heap *region = findHeapRegion(regionId);
    s32 count, size, totalCount, totalSize;

    if (region == NULL) {
        debugPrintf(D_800663CC, regionId);
        return;
    }
    debugPrintf(D_800663E8, region->name);
    totalCount = countHeapRegionNodes(region->list4);
    debugPrintf(D_800663F4, region->list4, totalCount);
    count = countHeapRegionNodes(region->list8);
    totalSize = sumRawBlockSizes(region->list8);
    debugPrintf(D_80066414, region->list8, count, totalSize);
    totalCount += count;
    count = countHeapRegionNodes(region->listC);
    totalCount += count;
    size = sumRawBlockSizes(region->listC);
    totalSize += size;
    debugPrintf(D_80066440, region->listC, count, size);
    debugPrintf(D_8006646C, totalCount, totalSize, totalSize + totalCount * 0xC);
}
