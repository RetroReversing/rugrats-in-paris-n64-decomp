#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
/* Inserts node into the singly linked list at head, keeping the list in ascending order of the float key at offset 0x14. */ void func_8002196C(void *node, void **head) {
    void **link = head;
    void *cur = *link;
    if (cur != NULL) {
loop_1:
        cur = *(void * volatile *)link;
        if (!(M2C_FIELD(cur, f32 *, 0x14) < M2C_FIELD(node, f32 *, 0x14))) {
            link = (void **)cur;
            cur = *link;
            if (cur != NULL) {
                goto loop_1;
            }
        }
    }
    *(void **)node = cur;
    *link = node;
}

