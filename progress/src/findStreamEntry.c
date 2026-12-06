typedef struct { s32 flags; s32 id; s32 u8, uC, u10; } Entry;
extern s32 gEntryPoolCount;
extern Entry *gEntryPool;
extern s32 gStreamErrorFlag;
/* Returns the open stream entry with the given id, or NULL and sets gStreamErrorFlag to 5 when none matches. */ Entry *findStreamEntry(s32 id) {
    s32 index;
    for (index = 0; index < gEntryPoolCount; index++) {
        if (gEntryPool[index].id == id && (gEntryPool[index].flags & 1)) {
            return &gEntryPool[index];
        }
    }
    gStreamErrorFlag = 5;
    return NULL;
}
