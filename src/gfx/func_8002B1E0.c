#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    s32 ptr;
    u32 size;
    u8 flag;
    u8 pad[3];
} SlotA;

extern volatile s32 gDlCurrentSlot;
extern SlotA gDlSlots[2];

/* Returns the current display list buffer, or claims the first free one as the current slot and returns its buffer (0 if none is free). */ s32 func_8002B1E0(void) {
    s32 slot;
    if (gDlCurrentSlot >= 0) {
        return gDlSlots[gDlCurrentSlot].ptr;
    }
    for (slot = 0; slot < 2; slot++) {
        if (gDlSlots[slot].flag != 0) {
            gDlSlots[slot].flag = 0;
            gDlCurrentSlot = slot;
            return gDlSlots[gDlCurrentSlot].ptr;
        }
    }
    return 0;
}

