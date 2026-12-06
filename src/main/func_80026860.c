#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern HeapRegion *gHeapRegions;

HeapRegion *heapFindRegion(HeapRegion *list, u32 addr);
HeapBlock *heapFindUsedBlock(HeapBlock *list, u32 addr);
HeapBlock *heapFindBlockAt(HeapBlock *list, u32 addr, u32 unused);
HeapBlock *heapPoolPop(HeapBlock **pool, u32 addr, u32 size);
u32 heapBlockSizeFor(u32 size);
s32 heapReallocMove(HeapRegion *region, HeapBlock *block, u32 newSize);
s32 heapSealBlock(HeapBlock *block);
void heapInsertFreeBlock(HeapRegion *region, HeapBlock *block);

/* Resizes the used block at ptr to hold newSize bytes. Grows or shrinks in place when the neighbouring free space allows, otherwise moves the block. Returns the data pointer, or 0 on failure. */
s32 func_80026860(void *ptr, u32 newSize) {
    s32 result;
    HeapRegion *region;
    HeapBlock *block;
    HeapBlock *freeBlock;
    u32 needed;
    u32 oldSize;
    u32 delta;

    region = heapFindRegion(gHeapRegions, (u32)ptr);
    if (region == NULL)
    {
        result = 0;
    }
    else
    {
        { HeapRegion *__fence_region; do { __fence_region = region; } while (0); block = heapFindUsedBlock(__fence_region->usedList, (u32)ptr); }
        if (block == NULL)
        {
            result = 0;
        }
        else
        {
            needed = heapBlockSizeFor(newSize);
            oldSize = block->size;
            if (needed < oldSize)
            {
                HeapBlock *spare;

                if (region->pool == NULL)
                {
                    return 0;
                }
                spare = heapPoolPop(&region->pool, block->addr + needed, oldSize - needed);
                block->size = needed;
                heapInsertFreeBlock(region, spare);
                goto block_11;
            }
            if (oldSize < needed)
            {
                freeBlock = heapFindBlockAt(region->freeList, block->addr + oldSize, oldSize);
                if ((freeBlock == NULL) || (delta = needed - block->size, ((freeBlock->size < delta) != 0)))
                {
                    return heapReallocMove(region, block, newSize);
                }
                freeBlock->addr = freeBlock->addr + delta;
                freeBlock->size = (u32)(freeBlock->size - (needed - block->size));
                block->size = needed;
                goto block_11;
            }
block_11:
            result = heapSealBlock(block);
            return result;
        }
    }
    return result;
}

