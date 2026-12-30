#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; s32 unk4; s32 size; } Node;
/* Sums the payload size of each block in the list, where payload is size minus a 0x10-byte header. */ s32 func_800274C4(Node *block) {
    s32 sum = 0;
    while (block != NULL) {
        sum += block->size - 0x10;
        block = block->next;
    }
    return sum;
}

