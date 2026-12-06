typedef struct Node { struct Node *next; } Node;
typedef struct { s32 u0, u4, u8; } Item;
extern Item *gChainPoolHead;
/* Walks the singly linked chain after chainHead and returns the link that points to gChainPoolHead[poolIndex], or NULL if it is not in the chain. */ Node **findPoolItemLink(Node *chainHead, s32 poolIndex) {
    Node **link = (Node **)((s8 *)chainHead + 4);
    Node *item = (Node *)(gChainPoolHead + poolIndex);
    while (*link != NULL) {
        if (*link == item) {
            return link;
        }
        link = &(*link)->next;
    }
    return NULL;
}
