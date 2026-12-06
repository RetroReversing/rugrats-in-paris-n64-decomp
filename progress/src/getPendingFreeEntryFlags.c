extern u8 *getPendingFreeEntry(s32);
/* Returns the signed byte at offset 0x17 of the pending-free entry named by handle. */ u16 getPendingFreeEntryFlags(s32 handle) {
    return (s8)*(getPendingFreeEntry(handle) + 0x17);
}
