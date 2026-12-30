#include "decompdecomp_sync_8ee1434fb6850ab3443a.h"
#line 1 "func.c"
extern ItemSize gItemSizeTable[];

/* Returns an item's height from gItemSizeTable, picked by the low 4 bits of its flags, and stores its width in *width. */
f32 func_8000D8F8(void *item, f32 *width) {
    u8 pad[8];
    s32 idx = *(s32 *)((s8 *)item + 4) & 0xF;
    f32 height = (f32)gItemSizeTable[idx].height;
    *width = (f32)gItemSizeTable[idx].width;
    return height;
}
