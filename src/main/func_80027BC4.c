#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Obj { s32 u0, u4, flags; } Obj;
typedef struct Node { struct Node *next; Obj *obj; } Node;
extern Node *D_80066EB8;
extern Node *D_800BF254;
extern void func_80027B20(Node *);
void func_80027BC4(u32 arg0, u32 arg1) {
    Node *cur = D_80066EB8;
    arg0 &= arg1;
    while (cur != NULL) {
        if (cur != D_800BF254 && arg0 == (cur->obj->flags & arg1)) {
            Node *next = cur->next;
            func_80027B20(cur);
            cur = next;
        } else {
            cur = cur->next;
        }
    }
}

