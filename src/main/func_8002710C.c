#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; u32 addr; u32 size; } Node;
Node *func_8002710C(Node *arg0, u32 arg1) {
    struct { Node *best; u32 val; u32 pad[2]; } s;
    s.best = NULL;
    s.val = 0;
    while (arg0 != NULL) {
        if (arg0->size >= arg1 && arg0->addr > s.val) {
            s.best = arg0;
            s.val = arg0->addr;
        }
        arg0 = arg0->next;
    }
    return s.best;
}

