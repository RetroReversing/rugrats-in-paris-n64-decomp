#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern u8 gAudioReady;
extern s16 gSceneGroupCount;
extern char *gSceneGroupStack[];
void workerLockAcquire(void);
void workerLockRelease(void);
s32 allocSoundEntity();

/* Finds the scene group with groupId on the stack, locates the entry matching entryId and starts its sound entity (taking the worker lock unless skipLock). Returns -1 if not found. */
s32 func_8003FE8C(u16 groupId, u16 entryId, s32 param2, s32 param3, u8 skipLock)
{
    s32 groupIndex;
    s32 result;
    char *group;
    char *tableA;
    char *tableB;
    char *entry;
    u16 curEntryId;

    if (gAudioReady) {
        for (groupIndex = 0; groupIndex < gSceneGroupCount; groupIndex++) {
            group = *((char **) (((char *) gSceneGroupStack) + (groupIndex << 2)));
            if ((*((u16 *) (group + 4))) == groupId) {
                if (*((u16 *) (group + 6))) {
                    return -1;
                }
                entry = group + ((*((s32 *) (group + 0x24))) + 8);
                curEntryId = *((u16 *) entry);
                tableA = group + ((*((s32 *) (group + 0x1c))) + 8);
                tableB = group + ((*((s32 *) (group + 0x20))) + 8);
                while (curEntryId != 0xffff) {
                    if (curEntryId == entryId) {
                        if (skipLock) {
                            result = allocSoundEntity(tableA, tableB, entry, param2, param3);
                        } else {
                            workerLockAcquire();
                            result = allocSoundEntity(tableA, tableB, entry, param2, param3);
                            workerLockRelease();
                        }
                        return result;
                    }
                    entry += 0x84;
                    curEntryId = *((u16 *) entry);
                }

                return -1;
            }
        }
    }
    return -1;
}

