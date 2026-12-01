#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node26268 {
    struct Node26268 *next;
} Node26268;

u8 func_80026268(Node26268 **arg0, Node26268 *arg1, s32 arg2, u8 (*arg3)(Node26268 *, Node26268 *, Node26268 *), s32 *arg4) {
    Node26268 *prev;
    Node26268 *cur;

    if (*arg0 == NULL) {
        *arg0 = arg1;
        arg1->next = NULL;
        return 1;
    }
    prev = NULL;
    cur = *arg0;
    while (cur != NULL) {
        if (arg3(prev, cur, arg1) == 1) {
            if (prev == NULL) {
                arg1->next = cur;
                *arg0 = arg1;
            } else {
                prev->next = arg1;
                arg1->next = cur;
            }
            return 1;
        }
        prev = cur;
        cur = cur->next;
    }
    if (arg3(prev, NULL, arg1) == 1) {
        prev->next = arg1;
        arg1->next = NULL;
        return 1;
    }
    *arg4 = 4;
    return 0;
}

