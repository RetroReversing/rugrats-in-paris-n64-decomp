#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct ListNode {
    struct ListNode *next;
} ListNode;

/* Calls visit on each node in order. Stops at the first node where visit returns 0, stores that call's out value in *outValue and returns 0. Returns 1 if every node passes. */
u8 func_80026488(ListNode *head, u8 (*visit)(ListNode *, s32 *), s32 *outValue) {
    ListNode *cur;
    for (cur = head; cur != NULL; cur = cur->next) {
        s32 tmp;
        if (!visit(cur, &tmp)) {
            *outValue = tmp;
            return 0;
        }
    }
    return 1;
}
