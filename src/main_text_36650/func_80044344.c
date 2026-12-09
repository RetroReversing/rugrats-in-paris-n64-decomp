#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { s32 data; u16 id; u16 pad; u16 ref; u16 pad2; } Entry;
typedef struct { u16 id; u16 a; u16 b; u16 c; u16 d; u16 e; } Entry2;
extern s32 gLoadedGroupEntryCount;
extern Entry gLoadedGroups[];
extern Entry2 gLoadedGroupIds[];
void workerLockAcquire(void);
void workerLockRelease(void);

/* Drops one reference to the loaded scene group with the given id; removes the group from the table when no references remain. Returns 1 if removed. */
s32 func_80044344(u16 groupId) {
    s32 groupSlot;
    s32 shiftSlot;

    workerLockAcquire();
    for (groupSlot = 0; groupSlot < gLoadedGroupEntryCount; groupSlot++) {
        if (gLoadedGroupIds[groupSlot].id == groupId) {
            break;
        }
    }
    if (groupSlot != gLoadedGroupEntryCount) {
        if (--gLoadedGroups[groupSlot].ref == 0) {
            for (shiftSlot = groupSlot + 1; shiftSlot < gLoadedGroupEntryCount; shiftSlot++) {
                gLoadedGroups[shiftSlot - 1] = gLoadedGroups[shiftSlot];
            }
            gLoadedGroupEntryCount--;
            workerLockRelease();
            return 1;
        }
    }
    workerLockRelease();
    return 0;
}
