#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to runSceneGroupEntry in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B864 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003FFE4 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[4]; u16 id; u16 busy; u8 pad8[0x14]; s32 o1C; s32 o20; s32 o24; } Bank;
s32 func_80038FC4();
s32 func_8003900C();
s32 allocSoundEntity();
extern u8 D_80060E50;
extern s16 D_80072EC0;
extern u8 D_80072EC4[];

/* Finds the scene group with the given id and runs its entry with the given id under the worker lock; returns -1 if nothing ran. */
s32 func_8003FFE4(s32 groupId, s32 entryId, s32 arg2, s32 arg3) {
    s32 sub;
    s32 idx;
    s32 off;
    Bank *group;
    u8 *entry;
    u8 *dataBase1;
    u8 *dataBase2;
    s32 curEntryId;
    s32 result;

    if (D_80060E50 != 0) {
        idx = 0;
        if (idx < D_80072EC0) {
        groupId &= 0xFFFF;
        do {
            group = *(Bank **)((idx << 2) + D_80072EC4);
            if (group->id == groupId) {
                if (group->busy != 0) {
                    return -1;
                }
                entry = (u8 *)group + (group->o24 + 8);
                dataBase2 = (u8 *)group + (group->o1C + 8);
                dataBase1 = (u8 *)group + (group->o20 + 8);
                while ((curEntryId = *(u16 *)entry) != 0xFFFF) {
                    if (curEntryId == (entryId & 0xFFFF)) {
                        func_80038FC4(curEntryId);
                        result = allocSoundEntity(dataBase2, dataBase1, entry, arg2, arg3);
                        func_8003900C();
                        return result;
                    }
                    entry += 0x84;
                }
                return -1;
                break;
            }
            idx++;
        } while (idx < D_80072EC0);
        }
    }
    return -1;
}
