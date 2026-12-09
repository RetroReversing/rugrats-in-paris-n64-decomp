#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; } Node;
typedef struct { s32 u0, u4, u8; } Item;
extern Item *gChainNodePool;
/* Walks the singly linked chain after chainHead and returns the link that points to gChainNodePool[poolIndex], or NULL if it is not in the chain. */ Node **func_80024A70(Node *chainHead, s32 poolIndex) {
    Node **link = (Node **)((s8 *)chainHead + 4);
    Node *item = (Node *)(gChainNodePool + poolIndex);
    while (*link != NULL) {
        if (*link == item) {
            return link;
        }
        link = &(*link)->next;
    }
    return NULL;
}

