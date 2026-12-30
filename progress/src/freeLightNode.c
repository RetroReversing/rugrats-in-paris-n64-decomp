typedef struct Node { struct Node *next; } Node;
extern Node *gLightList;
extern Node *gFreeLightList;
extern Node *lightPoolEntry(void);
/* Unlinks the light node at the pool slot from the active gLightList and pushes it onto the gFreeLightList free list. */ void freeLightNode(s32 arg0) {
    if (gLightList != NULL) {
        Node *node = lightPoolEntry();
        Node **link = &gLightList;
        while (*link != NULL) {
            Node *cur = *link;
            if (cur == node) {
                *link = cur->next;
                cur->next = gFreeLightList;
                gFreeLightList = cur;
                return;
            }
            link = &cur->next;
        }
    }
}
