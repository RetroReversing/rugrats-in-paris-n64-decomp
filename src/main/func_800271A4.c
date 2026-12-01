#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node2 { struct Node2 *next; s32 u4, u8, uC, u10; u32 start; u32 len; } Node2;
Node2 *func_800271A4(Node2 *arg0, u32 arg1) {
    while (arg0 != NULL) {
        if (arg1 >= arg0->start && arg1 < arg0->start + arg0->len) {
            return arg0;
        }
        arg0 = arg0->next;
    }
    return NULL;
}

