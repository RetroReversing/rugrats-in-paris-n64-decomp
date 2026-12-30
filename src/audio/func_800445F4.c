#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { s32 data; u16 id; u16 ref; } SortedEntry;
extern s32 gSortedTableCount;
extern SortedEntry gSortedTable[];
void workerLockAcquire(void);
void workerLockRelease(void);

/* Drops one reference to the entry with the given id, under the worker lock. When the count reaches zero the entry is removed from the table; returns 1 if removed, else 0. */
s32 func_800445F4(u16 entryId) {
    s32 index;
    s32 shiftIndex;

    workerLockAcquire();
    for (index = 0; index < gSortedTableCount; index++) {
        if (gSortedTable[index].id == entryId) {
            break;
        }
    }
    if (index != gSortedTableCount) {
        if (--gSortedTable[index].ref == 0) {
            for (shiftIndex = index + 1; shiftIndex < gSortedTableCount; shiftIndex++) {
                gSortedTable[shiftIndex - 1] = gSortedTable[shiftIndex];
            }
            gSortedTableCount--;
            workerLockRelease();
            return 1;
        }
    }
    workerLockRelease();
    return 0;
}
