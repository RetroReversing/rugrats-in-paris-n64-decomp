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
extern char gUnableFindRegionFmt[];
extern char gHeapRegionNameFmt[];
extern char gHeapHandleListFmt[];
extern char gHeapFreeBlocksFmt[];
extern char gHeapAllocBlocksFmt[];
extern char sDebugHeapTotalsFmt[];

/* Debug dump: prints one heap region's name, its handle, free and allocated block counts and sizes, and the totals. */
void func_800274E8(s32 *regionId) {
    Heap *region = findHeapRegion(regionId);
    s32 count, size, totalCount, totalSize;

    if (region == NULL) {
        debugPrintf(gUnableFindRegionFmt, regionId);
        return;
    }
    debugPrintf(gHeapRegionNameFmt, region->name);
    totalCount = countHeapRegionNodes(region->list4);
    debugPrintf(gHeapHandleListFmt, region->list4, totalCount);
    count = countHeapRegionNodes(region->list8);
    totalSize = sumRawBlockSizes(region->list8);
    debugPrintf(gHeapFreeBlocksFmt, region->list8, count, totalSize);
    totalCount += count;
    count = countHeapRegionNodes(region->listC);
    totalCount += count;
    size = sumRawBlockSizes(region->listC);
    totalSize += size;
    debugPrintf(gHeapAllocBlocksFmt, region->listC, count, size);
    debugPrintf(sDebugHeapTotalsFmt, totalCount, totalSize, totalSize + totalCount * 0xC);
}
