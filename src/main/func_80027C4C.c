#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { u8 pad0[8]; s32 id; } Task27C4C;
typedef struct Node27C4C { struct Node27C4C *next; Task27C4C *task; } Node27C4C;
extern Node27C4C *D_80066EB8;
extern Node27C4C *D_800BF254;
Node27C4C *func_80027C4C(s32 arg0, s32 arg1, Node27C4C **arg2) {
    Node27C4C *cur;
    arg0 &= arg1;
    if (arg2 == NULL) {
        cur = D_80066EB8;
    } else {
        cur = *arg2;
    }
    while (cur != NULL) {
        if (cur != D_800BF254 && arg0 == (cur->task->id & arg1)) {
            return cur;
        }
        cur = cur->next;
    }
    return NULL;
}

