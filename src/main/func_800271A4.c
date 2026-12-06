#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct Node2 { struct Node2 *next; s32 u4, u8, uC, u10; u32 start; u32 len; } Node2;
/* Walks the block list from block and returns the first block whose [start, start+len) range contains addr, or NULL. */ Node2 *func_800271A4(Node2 *block, u32 addr) {
    while (block != NULL) {
        if (addr >= block->start && addr < block->start + block->len) {
            return block;
        }
        block = block->next;
    }
    return NULL;
}

