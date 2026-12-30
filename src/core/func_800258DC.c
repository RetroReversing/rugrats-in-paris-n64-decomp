#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern u8 gSlotFlags[];

/* Sets (op 0), clears (op 1) or toggles (op 2) the flag for slotIndex. gSlotFlags holds one word per four slots, one flag bit per slot. */
void func_800258DC(u32 slotIndex, s32 op) {
    s32 *wordPtr;
    s32 *togglePtr;
    s32 slotMask;
    s32 opCode;
    s32 wordValue;
    u32 wordOffset;
    u32 wordIndex;

    wordIndex = slotIndex >> 2;
    slotMask = 1 << (slotIndex & 3);
    wordOffset = wordIndex;
    opCode = op & 0xFF;
    if (opCode == 2) {
        { u8 *base = gSlotFlags; togglePtr = base + wordOffset * 4; }
        *togglePtr ^= ~slotMask;
        return;
    }
    { u8 *base = gSlotFlags; wordPtr = base + wordOffset * 4; }
    wordValue = *wordPtr & ~slotMask;
    *wordPtr = wordValue;
    if (opCode == 0) {
        *(s32 *)((wordOffset * 4) + gSlotFlags) = wordValue | slotMask;
    }
}
