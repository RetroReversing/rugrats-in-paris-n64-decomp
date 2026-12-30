#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct Node4 { struct Node4 *next; } Node4;
/* Walks a singly linked list through link and removes the first node equal to node. */ void func_80027270(Node4 **link, Node4 *node) {
    while (*link != NULL) {
        if (*link == node) {
            *link = (*link)->next;
            return;
        }
        link = &(*link)->next;
    }
}

