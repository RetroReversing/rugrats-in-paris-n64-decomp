#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct MemBlock { struct MemBlock *next; u32 addr; u32 size; } MemBlock;

/* Returns the free block whose size is the smallest that still fits size, or NULL. An exact fit is returned at once. */
MemBlock *func_80027020(MemBlock *block, u32 size) {
    struct { MemBlock *best; u32 bestDiff; } search;

    search.best = NULL;
    search.bestDiff = -1U;
    while (block != NULL) {
        if (block->size >= size) {
            u32 diff = block->size - size;

            if (diff == 0) return block;
            if (diff < search.bestDiff) {
                search.best = block;
                search.bestDiff = diff;
            }
        }
        block = block->next;
    }
    return search.best;
}

