#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node3 { struct Node3 *next; void *data; } Node3;
Node3 *func_8002722C(Node3 **arg0, s8 *arg1) {
    arg1 -= 8;
    while (*arg0 != NULL) {
        if (arg1 == (*arg0)->data) {
            Node3 *cur = *arg0;
            *arg0 = cur->next;
            return cur;
        }
        arg0 = &(*arg0)->next;
    }
    return NULL;
}

