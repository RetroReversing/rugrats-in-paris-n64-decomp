typedef struct { s32 flags; s32 u4, u8, uC, u10; } Entry;
extern s32 gEntryPoolCount;
extern Entry *gEntryPool;
/* Clears the flags of every pool entry that has its in-use bit (bit 0) set. */ void clearEntryPoolFlags(void) {
    s32 index;
    for (index = 0; index < gEntryPoolCount; index++) {
        if (gEntryPool[index].flags & 1) {
            gEntryPool[index].flags = 0;
        }
    }
}
