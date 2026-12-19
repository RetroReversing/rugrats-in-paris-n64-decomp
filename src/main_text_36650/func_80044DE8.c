#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 workerLockAcquire();
s32 workerLockRelease();
typedef struct { s32 value; u16 key; u16 count; } Entry;
typedef struct { u16 cnt; u16 start; } Bucket;
extern s32 gSortedEntryCount;
extern u16 gSortedNextFreeSlot;
extern Bucket gSortedEntryBuckets[];
extern Entry gSortedEntries[];

/* Inserts key into the sorted entry table. Keys are bucketed by key >> 6, and each bucket
 * keeps its entries in key order. An existing key just bumps its count (returns 0). A new
 * key is inserted (returns 1). Returns 0 when the table is full. */
s32 func_80044DE8(u16 key, s32 value)
{
    u32 wideKey;
    u32 bucket;
    s32 start;
    s32 i;
    s32 idx;
    s32 j;

    u16 cnt;

    workerLockAcquire();
    wideKey = key;
    bucket = wideKey >> 6;
    cnt = gSortedEntryBuckets[bucket].cnt;
    if (cnt == 0) {
        idx = gSortedNextFreeSlot;
        gSortedEntryBuckets[bucket].start = gSortedNextFreeSlot;
        start = idx;
    } else {
        start = gSortedEntryBuckets[bucket].start;
        for (i = 0; i < gSortedEntryBuckets[bucket].cnt && gSortedEntries[start + i].key < wideKey; i++) ;
        if (i < gSortedEntryBuckets[bucket].cnt) {
            idx = start + i;
            if (gSortedEntries[idx].key == wideKey) {
                gSortedEntries[idx].count++;
                workerLockRelease();
                return 0;
            }
        } else {
            idx = start + i;
        }
    }
    if (gSortedEntryCount < 0x800) {
        Bucket *p = gSortedEntryBuckets;
        for (j = 0; j < 0x800; j += 4) {
            s32 s = *(u16 *)((char *)&gSortedEntryBuckets[0].start + j);
            if (start < s) {
                p->start = s + 1;
            }
            p++;
        }
        for (i = gSortedEntryCount - 1; i >= idx; i--) {
            gSortedEntries[i + 1] = gSortedEntries[i];
        }
        gSortedEntries[idx].key = key;
        gSortedEntries[idx].count = 1;
        gSortedEntries[idx].value = value;
        gSortedEntryBuckets[bucket].cnt++;
        gSortedEntryCount++;
        workerLockRelease();
        return 1;
    }
    workerLockRelease();
    return 0;
}
