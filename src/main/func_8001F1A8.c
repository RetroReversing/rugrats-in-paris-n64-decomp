#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Tbl1F1A8 { u32 count; void *items[1]; } Tbl1F1A8;
void *func_8001F1A8(Tbl1F1A8 *arg0, u16 arg1) {
    if (arg0 != NULL && arg1 < arg0->count) {
        return arg0->items[arg1];
    }
    return NULL;
}

