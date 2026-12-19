#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to runSceneGroupEntry in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B864 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to runSceneGroupEntry in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[4]; u16 id; u16 busy; u8 pad8[0x14]; s32 o1C; s32 o20; s32 o24; } Bank;
s32 workerLockAcquire();
s32 workerLockRelease();
s32 allocSoundEntity();
extern u8 gAudioReady;
extern s16 gSceneGroupCount;
extern u8 gSceneGroupStack[];

/* Finds the scene group with the given id and runs its entry with the given id under the worker lock; returns -1 if nothing ran. */
/* Finds the scene group with the given id and runs its entry with the given id under the worker lock; returns -1 if nothing ran. */ s32 func_8003FFE4(u16 groupId, u16 entryId, s32 param2, s32 * param3) {
    s32 sub;
    s32 groupIndex;
    s32 off;
    Bank *group;
    u8 *entry;
    u8 *dataBaseA;
    u8 *dataBaseB;
    s32 curEntryId;
    s32 result;

    if (gAudioReady != 0) {
        groupIndex = 0;
        if (groupIndex < gSceneGroupCount) {
        groupId &= 0xFFFF;
        do {
            group = *(Bank **)((groupIndex << 2) + gSceneGroupStack);
            if (group->id == groupId) {
                if (group->busy != 0) {
                    return -1;
                }
                entry = (u8 *)group + (group->o24 + 8);
                dataBaseB = (u8 *)group + (group->o1C + 8);
                dataBaseA = (u8 *)group + (group->o20 + 8);
                while ((curEntryId = *(u16 *)entry) != 0xFFFF) {
                    if (curEntryId == (entryId & 0xFFFF)) {
                        workerLockAcquire(curEntryId);
                        result = allocSoundEntity(dataBaseB, dataBaseA, entry, param2, param3);
                        workerLockRelease();
                        return result;
                    }
                    entry += 0x84;
                }
                return -1;
                break;
            }
            groupIndex++;
        } while (groupIndex < gSceneGroupCount);
        }
    }
    return -1;
}
