typedef struct Node4 { struct Node4 *next; } Node4;
/* Walks a singly linked list through link and removes the first node equal to node. */ void unlinkNode(Node4 **link, Node4 *node) {
    while (*link != NULL) {
        if (*link == node) {
            *link = (*link)->next;
            return;
        }
        link = &(*link)->next;
    }
}
