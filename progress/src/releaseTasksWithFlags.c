typedef struct Obj { s32 u0, u4, flags; } Obj;
typedef struct Node { struct Node *next; Obj *obj; } Node;
extern Node *gActiveTaskNodes;
extern Node *gTaskIterPrev;
extern void releaseTaskNode(Node *);
/* Releases every active task, except the one being iterated, whose masked flags equal flags. */
void releaseTasksWithFlags(u32 flags, u32 mask) {
    Node *node = gActiveTaskNodes;
    flags &= mask;
    while (node != NULL) {
        if (node != gTaskIterPrev && flags == (node->obj->flags & mask)) {
            Node *nextNode = node->next;
            releaseTaskNode(node);
            node = nextNode;
        } else {
            node = node->next;
        }
    }
}
