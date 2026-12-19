#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct {
    s32 words[3];
} TableEntry;

extern volatile s32 gLoadedGroupEntryCount;
extern s32 gSceneGroupTable;
extern u16 gLoadedGroupIds, gSceneGroupExtras, sortedEntryRefs;
extern TableEntry gSceneGroupTableShifted[];
void workerLockAcquire(void);
void workerLockRelease(void);

/* Inserts a key/value entry into the key-sorted table (max 256), or bumps the existing entry's refcount; returns 1 if added or bumped. */
s32 func_80044194(u16 key, const void *value, u16 extra) {
    s32 entryCount, insertIndex, shiftIndex, byteOffset, newCount;
    u32 wantedKey;
    TableEntry *dst, *src;

    workerLockAcquire();
    entryCount = gLoadedGroupEntryCount;
    insertIndex = 0;
    if (entryCount <= 0)
        goto append;
    wantedKey = key;
    byteOffset = 0;
scan:
    if (*(u16 *)((u8 *)&gLoadedGroupIds + byteOffset) >= wantedKey)
        goto scanned;
    ++insertIndex;
    byteOffset += 12;
    if (insertIndex < entryCount)
        goto scan;
scanned:
    entryCount = gLoadedGroupEntryCount;
    if (insertIndex >= entryCount)
        goto append;
    byteOffset = insertIndex * 12;
    if (*(u16 *)((u8 *)&gLoadedGroupIds + byteOffset) == wantedKey)
        goto exists;
    if (entryCount >= 256)
        goto fail;
    shiftIndex = entryCount - 1;
    if (shiftIndex >= insertIndex) {
        volatile s64 padding;
        TableEntry *base = gSceneGroupTableShifted;
        dst = &base[shiftIndex];
        --base;
        src = &base[shiftIndex];
        do {
            *dst = *src;
            dst--;
            shiftIndex--;
            src--;
        } while (shiftIndex >= insertIndex);
    }
    newCount = gLoadedGroupEntryCount + 1;
    goto insert;
exists:
    ++*(u16 *)((u8 *)&sortedEntryRefs + byteOffset);
    goto fail;
append:
    {
        s32 appendCount = gLoadedGroupEntryCount;
        if (appendCount < 256) {
            newCount = appendCount + 1;
            goto insert;
        }
    }
fail:
    workerLockRelease();
    return 0;
insert:
    do { gLoadedGroupEntryCount = newCount; } while (0);
    {
    s32 insertOffset = insertIndex * 12;
    *(u16 *)((u8 *)&gLoadedGroupIds + insertOffset) = key;
    *(const void **)((u8 *)&gSceneGroupTable + insertOffset) = value;
    *(u16 *)((u8 *)&gSceneGroupExtras + insertOffset) = extra;
    *(u16 *)((u8 *)&sortedEntryRefs + insertOffset) = 1;
    }
    workerLockRelease();
    return 1;
}
