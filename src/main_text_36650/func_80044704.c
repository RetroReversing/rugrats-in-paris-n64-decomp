#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* adapted from similar verified C in keyTableRegister in HYDRO THUNDER (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in keyTableRegister in TWINE (matched), with its names changed by decompdecomp */
typedef struct { u16 key; s16 state; u8 pad[0x18]; } N97814;
typedef struct { N97814 *list; s32 arg; u16 count; } Slot97814;
extern s32 gKeyTableCount;
extern Slot97814 gKeyTables[];
void workerLockAcquire(void);
void workerLockRelease(void);
extern u8 gKeyTableArgs[];
extern u8 gKeyTableCounts[];

/* Registers a 0xFFFF-terminated key list in a free slot (max 8) and resets its entry states; returns 0 if full. */
/* Registers a 0xFFFF-terminated key list in a free slot (max 8) and resets each entry's state; returns 0 if full. */ u8 func_80044704(s32 keyList, s32 keyArg) {
    s32 slot;
    u16 count;
    u16 i;
    N97814 *entry;

    for (slot = 0; slot < gKeyTableCount; slot++) {
        if (gKeyTables[slot].list == keyList) {
            break;
        }
    }
    if (slot != gKeyTableCount) {
        return 1;
    }
    if (slot < 8) {
    count = 0;
    for (entry = keyList; entry->key != 0xFFFF; entry++) {
        count++;
    }
    workerLockAcquire();
    entry = keyList;
    slot = gKeyTableCount;
    *(N97814 **)((u8 *)gKeyTables + slot * 12) = entry;
    *(u16 *)(gKeyTableCounts + slot * 12) = count;
    *(s32 *)(gKeyTableArgs + slot * 12) = keyArg;
    slot = count;
    for (i = 0; i < (u32)slot; i++, entry++) {
        entry->state = 0;
    }
    gKeyTableCount++;
    workerLockRelease();
    return 1;
    }
    return 0;
}
