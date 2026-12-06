typedef struct Node { struct Node *next; u8 pad[0x90]; void *data; void (*dtor)(struct Node *); } Node;
extern Node *gScriptNodeList;
extern void heapFree(void *);
extern void heapReleaseBlock(Node *);
/* Frees an effect node: runs its destructor, frees its data, and unlinks it from gScriptNodeList. Returns 1 if it was found in the list. */ s32 freeEffectObject(Node *node) {
    Node **link;
    if (node == NULL) {
        return 0;
    }
    if (node->dtor != NULL) {
        node->dtor(node);
    }
    if (node->data != NULL) {
        heapFree(node->data);
    }
    link = &gScriptNodeList;
    while (*link != NULL) {
        if (node == *link) {
            Node *found = *link;
            *link = found->next;
            heapReleaseBlock(found);
            return 1;
        }
        link = &(*link)->next;
    }
    return 0;
}
