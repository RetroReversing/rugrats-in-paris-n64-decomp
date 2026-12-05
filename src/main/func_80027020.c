#include "common_local_source_1129576399639.h"

typedef struct Node { struct Node *next; u32 addr; u32 size; } Node;
Node *func_80027020(Node *arg0, u32 arg1) {
    struct { Node *best; u32 val; } s;
    s.best = NULL;
    s.val = -1U;
    while (arg0 != NULL) {
        if (arg0->size >= arg1) {
            u32 diff = arg0->size - arg1;
            if (diff == 0) return arg0;
            if (diff < s.val) { s.best = arg0; s.val = diff; }
        }
        arg0 = arg0->next;
    }
    return s.best;
}
