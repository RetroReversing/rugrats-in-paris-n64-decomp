#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
f32 getItemHeight(void *, f32 *);

/* Returns the y position of item selected in a column of count items, centred on the first item's y; only items with flag 0x20 take up height. */ f32 func_8000D940(s32 items, u16 first, u16 stride, u16 selected, u16 count) {
    f32 gap;
    f32 firstY;
    f32 stackHeight;
    f32 selectedOffset;
    u32 i;
    void *row;
    void *item;
    s32 itemFlags;

    item = (void *)(((first + (selected * stride)) * 4) + items);
    itemFlags = *(s32 *)((s8 *)item + 4);
    do {
        selectedOffset = 0.0f;
        stackHeight = 0.0f;
    } while (0);
    if (!(itemFlags & 0x20)) {
        return (f32) *(s32 *)((s8 *)item + 0xC);
    }
    firstY = (f32) *(s32 *)((s8 *)((first * 4) + items) + 0xC);
    for (i = 0; i < count; i++) {
        if (i == selected) {
            selectedOffset = stackHeight;
        }
        row = (void *)(((first * 4) + items) + ((i * stride) * 4));
        if (*(s32 *)((s8 *)row + 4) & 0x20) {
            stackHeight += getItemHeight(row, &gap);
            stackHeight += gap;
        }
    }
    stackHeight -= gap;
    return (firstY - (stackHeight / 2.0f)) + selectedOffset;
}

