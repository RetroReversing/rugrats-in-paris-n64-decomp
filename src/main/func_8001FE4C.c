#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; u8 pad[0x90]; void *data; void (*dtor)(struct Node *); } Node;
extern Node *D_800C0C68;
extern void func_800269F4(void *);
extern void func_80026A80(Node *);
s32 func_8001FE4C(Node *arg0) {
    Node **pp;
    if (arg0 == NULL) {
        return 0;
    }
    if (arg0->dtor != NULL) {
        arg0->dtor(arg0);
    }
    if (arg0->data != NULL) {
        func_800269F4(arg0->data);
    }
    pp = &D_800C0C68;
    while (*pp != NULL) {
        if (arg0 == *pp) {
            Node *cur = *pp;
            *pp = cur->next;
            func_80026A80(cur);
            return 1;
        }
        pp = &(*pp)->next;
    }
    return 0;
}

