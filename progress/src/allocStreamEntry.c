typedef struct { s32 flags; s32 u4, u8, uC, u10; } Entry;
extern s32 gStreamEntryPoolCount;
extern Entry *gStreamEntryPool;
extern s32 gStreamErrorFlag;
/* Returns the first free entry in gStreamEntryPool (flags == 0), or NULL and sets gStreamErrorFlag to 4 when the pool is full. */ Entry *allocStreamEntry(void) {
    s32 index;
    for (index = 0; index < gStreamEntryPoolCount; index++) {
        if (gStreamEntryPool[index].flags == 0) {
            return &gStreamEntryPool[index];
        }
    }
    gStreamErrorFlag = 4;
    return NULL;
}
