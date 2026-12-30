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

u8 boxVisibleWithDepth(s32, f32 *, s32, s32);

/* Returns whether boxId is in the group's current list and its box (boxId + 0x14) is visible. */
s32 func_8000B744(Obj *group, s32 boxId) {
    f32 boxDepth[2];
    u32 i;
    s32 *listItems;
    List *currentList;

    if (group->idx == -1) {
        return 0;
    }
    currentList = &group->lists[group->idx];
    listItems = currentList->items;
    for (i = 0; i < currentList->count; i++, listItems++) {
        if (*listItems == boxId) {
            return boxVisibleWithDepth(boxId + 0x14, boxDepth, 0, 0);
        }
    }
    return 0;
}

