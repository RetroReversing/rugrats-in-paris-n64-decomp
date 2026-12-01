#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; } Node;
s32 func_80026518(Node **arg0, Node *arg1, s32 arg2, s32 *arg3) {
    Node *cur = *arg0;
    while (cur != NULL) {
        if (arg1 == cur) {
            if (arg2 & 1) {
                *arg0 = cur->next;
            }
            return 1;
        }
        arg0 = &cur->next;
        cur = cur->next;
    }
    *arg3 = 2;
    return 0;
}

