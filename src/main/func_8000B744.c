#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u32 count;
    s32 *items;
} List;

typedef struct {
    u8 pad0[0xC];
    s32 idx;
    u8 pad10[8];
    List *lists;
} Obj;

u8 func_8001E670(s32, f32 *, s32, s32);

s32 func_8000B744(Obj *arg0, s32 arg1) {
    f32 sp10[2];
    u32 i;
    s32 *items;
    List *list;

    if (arg0->idx == -1) {
        return 0;
    }
    list = &arg0->lists[arg0->idx];
    items = list->items;
    for (i = 0; i < list->count; i++, items++) {
        if (*items == arg1) {
            return func_8001E670(arg1 + 0x14, sp10, 0, 0);
        }
    }
    return 0;
}

