#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; s32 unk4; s32 size; } Node;
s32 func_800274C4(Node *arg0) {
    s32 sum = 0;
    while (arg0 != NULL) {
        sum += arg0->size - 0x10;
        arg0 = arg0->next;
    }
    return sum;
}

