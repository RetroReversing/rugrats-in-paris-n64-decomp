s32 randomIndex(s32);
extern u8 gSlotInUse[];
extern s32 gSlotCursor;

/* Claims a free entry in the 12-slot gSlotInUse table, starting at a random offset from gSlotCursor and wrapping, and returns its index. */ s32 claimFreeSlotIndex(void) {
    s32 slot = gSlotCursor + randomIndex(0xB);
    while (1) {
        if (slot >= 0xC) {
            slot = 0;
        }
        if (gSlotInUse[slot] == 0) {
            gSlotInUse[slot] = 1;
            return slot;
        }
        slot++;
    }
}
