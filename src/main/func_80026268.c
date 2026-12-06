#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct ListNode {
    struct ListNode *next;
} ListNode;

/* Inserts node into the singly linked list at *listHead, before the first node where cmp(prev, cur, node) returns 1, or at the end if none does. Returns 1 on success; otherwise stores 4 in *errCode and returns 0. */
u8 func_80026268(ListNode **listHead, ListNode *node, s32 unused, u8 (*cmp)(ListNode *, ListNode *, ListNode *), s32 *errCode) {
    ListNode *prev;
    ListNode *cur;

    if (*listHead == NULL) {
        *listHead = node;
        node->next = NULL;
        return 1;
    }
    prev = NULL;
    cur = *listHead;
    while (cur != NULL) {
        if (cmp(prev, cur, node) == 1) {
            if (prev == NULL) {
                node->next = cur;
                *listHead = node;
            } else {
                prev->next = node;
                node->next = cur;
            }
            return 1;
        }
        prev = cur;
        cur = cur->next;
    }
    if (cmp(prev, NULL, node) == 1) {
        prev->next = node;
        node->next = NULL;
        return 1;
    }
    *errCode = 4;
    return 0;
}

