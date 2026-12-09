#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { u16 a; u16 b; } Pair982B4;
extern Pair982B4 gSortedEntryBuckets[];
extern s32 gSoundBucketEntryBase;
extern s32 gSoundBucketIndex;
extern s16 gSoundSearchKey;
extern s32 *gSoundSearchResult;
extern u8 gSortedEntries[];
s32 *binarySearchRecords(void *, void *, s32, s32, void *);
s32 compareSoundRecordKey(void *, void *);

/* Looks up the sound record for id: picks the bucket id >> 6, binary-searches its sorted entries for id,
 * and returns the record's first word, or 0 if the bucket is empty or the id is not found. */
s32 func_800451A4(s16 id)
{
    u32 bucket = (u16)id >> 6;
    s16 *key;
    s32 *record;
    s32 entryBase;

    gSoundBucketIndex = bucket;
    if (gSortedEntryBuckets[bucket].a != 0) {
        entryBase = gSortedEntryBuckets[bucket].b;
        key = &gSoundSearchKey;
        *key = id;
        gSoundBucketEntryBase = entryBase;
        record = binarySearchRecords((u8 *)key - 4, &gSortedEntries[entryBase * 8], gSortedEntryBuckets[bucket].a, 8, compareSoundRecordKey);
        gSoundSearchResult = record;
        if (record == NULL) {
            return 0;
        }
        return *record;
    }
    return 0;
}
