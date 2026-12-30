#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; } Node;
/* Finds node in the list starting at link; if flags bit 0 is set it unlinks the node. Returns 1 when found, otherwise sets *status to 2 and returns 0. */ s32 func_80026518(Node **link, Node *node, s32 flags, s32 *status) {
    Node *cur = *link;
    while (cur != NULL) {
        if (node == cur) {
            if (flags & 1) {
                *link = cur->next;
            }
            return 1;
        }
        link = &cur->next;
        cur = cur->next;
    }
    *status = 2;
    return 0;
}

