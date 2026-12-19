#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to insertOrRefSortedEntry in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
#define SORTED_TABLE_MAX 0x800

typedef struct { s32 value, keyRefs; } EntryWords;

void workerLockAcquire(void);
void workerLockRelease(void);
extern volatile s32 gSortedTableCount;
extern char gSortedTable[];
extern char gSortedTableIdView[];
extern char gSortedTableEntries1Up[];

/* Under the worker lock, inserts key into the sorted table (kept ordered by key), or bumps its refcount if already present; returns 1 if inserted, 0 if full or duplicate. */
s32 func_8004446C(u16 key, s32 value) {
    struct { s32 value; u16 key; u16 refs; } previous;
    s32 oldCount;
    s32 count;
    s32 insertIndex;
    s32 insertOffset;
    s32 shiftIndex;
    s32 newCount;
    s32 scanOffset;
    s32 slotOffset;
    s32 shiftOffset;
    u32 keyValue;
    void *dstPtr;
    void *srcPtr;

    workerLockAcquire();
    oldCount = gSortedTableCount;
    insertIndex = 0;
    if (oldCount > 0) {
        keyValue = key & 0xFFFF;
        scanOffset = 0;
loop_2:
        if ((u16) *(u16 *)(gSortedTableIdView + scanOffset) < keyValue) {
            insertIndex += 1;
            scanOffset += 8;
            if (insertIndex < oldCount) {
                goto loop_2;
            }
        }
        insertOffset = insertIndex * 8;
        if (insertIndex < (count = gSortedTableCount)) {
            if (*(u16 *)(gSortedTableIdView + insertOffset) != keyValue) {
                shiftIndex = count - 1;
                if (count < SORTED_TABLE_MAX) {
                    shiftOffset = shiftIndex * 8;
                    if (shiftIndex >= insertIndex) {
                        dstPtr = shiftOffset + gSortedTableEntries1Up;
                        srcPtr = shiftOffset + (gSortedTableEntries1Up - 8);
                        do {
                            *(EntryWords *)dstPtr = *(EntryWords *)srcPtr;
                            dstPtr -= 8;
                            shiftIndex -= 1;
                            srcPtr -= 8;
                        } while (shiftIndex >= insertIndex);
                    }
                    newCount = gSortedTableCount + 1;
                    goto block_15;
                }
                goto block_14;
            }
            workerLockRelease();
            *(u16 *)(gSortedTableIdView + 2 + insertOffset) = *(u16 *)(gSortedTableIdView + 2 + insertOffset) + 1;
            return 0;
        }
        goto check_capacity;
    }
    count = gSortedTableCount;
check_capacity:
    if (count < SORTED_TABLE_MAX) {
        newCount = count + 1;
        goto block_15;
    }
block_14:
    workerLockRelease();
    return 0;
block_15:
    gSortedTableCount = newCount;
    slotOffset = insertIndex * 8;
    *(u16 *)(gSortedTableIdView + slotOffset) = key;
    *(s32 *)(gSortedTable + slotOffset) = value;
    *(u16 *)(gSortedTableIdView + 2 + slotOffset) = 1;
    workerLockRelease();
    return 1;
}

