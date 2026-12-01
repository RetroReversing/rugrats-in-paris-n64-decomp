#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; } Node;
typedef struct { s32 u0, u4, u8; } Item;
extern Item *D_80085654;
Node **func_80024A70(Node *arg0, s32 arg1) {
    Node **pp = (Node **)((s8 *)arg0 + 4);
    Node *target = (Node *)(D_80085654 + arg1);
    while (*pp != NULL) {
        if (*pp == target) {
            return pp;
        }
        pp = &(*pp)->next;
    }
    return NULL;
}

