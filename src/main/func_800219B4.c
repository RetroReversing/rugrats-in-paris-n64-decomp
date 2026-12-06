#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
/* Inserts node into a singly linked list sorted by the float key at offset 0x14, before the first entry with a larger key. */ void func_800219B4(void *node, void **listHead) {
    void **link = listHead;
    void *cur = *link;
    if (cur != NULL) {
        f32 curKey;
loop_1:
        cur = *(void * volatile *)link;
        curKey = M2C_FIELD(cur, f32 *, 0x14);
        if (!(M2C_FIELD(node, f32 *, 0x14) < curKey)) {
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

