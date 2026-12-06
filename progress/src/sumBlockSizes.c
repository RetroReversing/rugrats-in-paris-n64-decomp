typedef struct Node { struct Node *next; s32 unk4; s32 size; } Node;
/* Sums the payload size of each block in the list, where payload is size minus a 0x10-byte header. */ s32 sumBlockSizes(Node *block) {
    s32 sum = 0;
    while (block != NULL) {
        sum += block->size - 0x10;
        block = block->next;
    }
    return sum;
}
