#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
} Node;

void listInsertNode(Node **, Node *, s32, s32 *);

/* Walks a node list, unlinks every node the predicate matches, and hands them back through the out list (flags pick first-match-only and keep-link behaviour). */ s32 func_80026364(Node **arg0, Node **arg1, s32 arg2, u8 (*arg3)(Node *, s32), s32 arg4, s32 arg5) {
    Node *matchedList = NULL;
    s32 scratchCount;
    Node *cur = *arg0;
    Node *prev = NULL;

    while (cur != NULL) {
        if (arg3(cur, arg4) == 1) {
            if ((arg2 & 7) != 5) {
                if (prev == NULL) {
                    *arg0 = cur->next;
                } else {
                    prev->next = cur->next;
                }
            }
            if (arg2 & 1) {
                *arg1 = cur;
                if (!(arg2 & 4)) {
                    cur->next = NULL;
                }
                return 1;
            }
            listInsertNode(&matchedList, cur, 1, &scratchCount);
            if (prev != NULL) {
                cur = prev;
            } else {
                cur = *arg0;
            }
        } else {
            prev = cur;
        }
        cur = cur->next;
    }
    if (matchedList != NULL) {
        *arg1 = matchedList;
        return 1;
    }
    return 0;
}

