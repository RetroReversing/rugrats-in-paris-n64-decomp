#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct MemBlock { struct MemBlock *next; u32 addr; u32 size; } MemBlock;

/* Returns the free block that fits size and has the lowest address, or NULL if none fits. */
MemBlock *func_800270AC(MemBlock *block, u32 size) {
    struct { MemBlock *best; u32 bestAddr; } search;

    search.best = NULL;
    search.bestAddr = -1U;
    while (block != NULL) {
        if (block->size >= size && block->addr < search.bestAddr) {
            search.best = block;
            search.bestAddr = block->addr;
        }
        block = block->next;
    }
    return search.best;
}

