#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node26488 { struct Node26488 *next; } Node26488;
u8 func_80026488(Node26488 *arg0, u8 (*arg1)(Node26488 *, s32 *), s32 *arg2) {
    Node26488 *cur;
    for (cur = arg0; cur != NULL; cur = cur->next) {
        s32 tmp;
        if (!arg1(cur, &tmp)) {
            *arg2 = tmp;
            return 0;
        }
    }
    return 1;
}

