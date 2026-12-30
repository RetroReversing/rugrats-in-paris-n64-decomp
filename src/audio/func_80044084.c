#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { s32 data; u16 id; u16 ref; } CountedEntry;
extern s32 gCountedEntryCount;
extern CountedEntry countedEntryTable[];
void workerLockAcquire(void);
void workerLockRelease(void);

/* Drops one reference to the entry with the given id, under the worker lock. When the count reaches zero the entry is removed from the table; returns 1 if removed, else 0. */
s32 func_80044084(u16 entryId) {
    s32 index;
    s32 shiftIndex;

    workerLockAcquire();
    for (index = 0; index < gCountedEntryCount; index++) {
        if (countedEntryTable[index].id == entryId) {
            break;
        }
    }
    if (index != gCountedEntryCount) {
        if (--countedEntryTable[index].ref == 0) {
            for (shiftIndex = index + 1; shiftIndex < gCountedEntryCount; shiftIndex++) {
                countedEntryTable[shiftIndex - 1] = countedEntryTable[shiftIndex];
            }
            gCountedEntryCount--;
            workerLockRelease();
            return 1;
        }
    }
    workerLockRelease();
    return 0;
}
