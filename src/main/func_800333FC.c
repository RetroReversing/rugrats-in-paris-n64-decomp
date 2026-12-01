#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to isSlotActiveById in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 D_800607D0;
extern u8 D_800680E0;
extern s32 D_80068104;

static inline s32 find_active_slot(s32 id) {
    u32 i = 0;
    s32 offset = 0;

    for (; i < 2; i++, offset += 0x1228) {
        if (*(u8 *)((u8 *)&D_800680E0 + offset) != 0 &&
            *(s32 *)((u8 *)&D_80068104 + offset) == id) {
            return i;
        }
    }
    return -1;
}

/* Looks up the data bank slot (0x1228 bytes each, 2 slots) with the given id and returns whether it is active. */
s32 func_800333FC(s32 id) {
    s32 slotOffset;
    if (D_800607D0 != 0) {
        register s32 key = id;
        id = 0;
        slotOffset = 0;
        do {
            if (*(u8 *)((u8 *)&D_800680E0 + slotOffset) != 0 &&
                *(s32 *)((u8 *)&D_80068104 + slotOffset) == key) {
                goto found;
            }
            id++;
            slotOffset += 0x1228;
        } while ((u32)id < 2);
        id = -1;
found:
        key = id;
        if (key != -1) {
            return *(u8 *)((u8 *)&D_800680E0 + key * 0x1228) != 0;
        }
    }
    return 0;
}
