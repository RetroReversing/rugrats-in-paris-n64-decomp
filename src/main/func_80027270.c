#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node4 { struct Node4 *next; } Node4;
void func_80027270(Node4 **arg0, Node4 *arg1) {
    while (*arg0 != NULL) {
        if (*arg0 == arg1) {
            *arg0 = (*arg0)->next;
            return;
        }
        arg0 = &(*arg0)->next;
    }
}

