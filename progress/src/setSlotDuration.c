extern s32 gSlotDurations;

/* Stores duration scaled by 51.2 in gSlotDurations[slot]; slot 255 uses the spare entry 8. */
void setSlotDuration(s32 duration, s32 slot) {
    unsigned int slotIndex = slot;

    if ((slotIndex & 255) == 255) {
        slotIndex = 8;
    }
    *((s32 *)((s8 *)&gSlotDurations + ((slotIndex & 255) * 4))) = (((unsigned)duration << 3) * 3 << 9) / 240;
}
