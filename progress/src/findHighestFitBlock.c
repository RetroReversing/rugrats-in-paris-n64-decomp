typedef struct Node { struct Node *next; u32 addr; u32 size; } Node;

/* Returns the block in the free list that can hold size bytes and sits at the highest address, or NULL if none fits. */
Node *findHighestFitBlock(Node *list, u32 size) {
    struct { Node *best; u32 highestAddr; u32 pad[2]; } s;
    s.best = NULL;
    s.highestAddr = 0;
    while (list != NULL) {
        if (list->size >= size && list->addr > s.highestAddr) {
            s.best = list;
            s.highestAddr = list->addr;
        }
        list = list->next;
    }
    return s.best;
}
