#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct 
{
  u16 value;
  u16 pad;
} BucketField;
typedef struct 
{
  u16 value;
  u16 pad[3];
} EntryField;
typedef struct 
{
  u32 first;
  u32 second;
} TableEntry;
void workerLockAcquire(void);
void workerLockRelease(void);
extern s32 gSortedEntryCount;
extern BucketField gSortedEntryBuckets[];
extern BucketField gSortedEntryBucketStarts[];
extern EntryField gSortedEntryKeyView[];
extern EntryField gSortedEntryCountView[];
extern TableEntry gSortedEntries[];
/* Drops one reference to the entry with this id; at zero, removes it from the sorted table and shifts bucket starts down. */
s32 func_8004500C(s32 entryId)
{
  f64 pad[2];
  u32 key;
  u32 bucket;
  s32 slot;
  s32 bucketSize;
  s32 bucketBase;
  s32 entryIdx;
  u16 refs;
  TableEntry *srcEntry;
  TableEntry *dstEntry;
  TableEntry *entries;
  BucketField *bucketPtr;
  s32 offset;
  s32 nextStart;
  workerLockAcquire();
  key = entryId & 0xffff;
  bucket = key >> 6;
  bucketSize = gSortedEntryBuckets[bucket].value;
  if (bucketSize != 0)
  {
    bucketBase = gSortedEntryBucketStarts[bucket].value;
    slot = 0;
    if (!(unsigned short)bucketSize) goto done;
    scanLoop: if (gSortedEntryKeyView[bucketBase + slot].value == key) goto foundSlot;
    if (++slot < bucketSize) goto scanLoop;
    foundSlot: ;
    if (slot < gSortedEntryBuckets[bucket].value)
    {
      entryIdx = bucketBase + slot;
      refs = gSortedEntryCountView[entryIdx].value;
 do { entries = gSortedEntries; } while (0);
      refs--;
      gSortedEntryCountView[entryIdx].value = refs;
      if (refs == 0)
      {
        TableEntry *prev = entries - 1;
        slot = entryIdx + 1;
        if (slot < gSortedEntryCount)
        {
          dstEntry = prev + slot;
          srcEntry = entries + slot;
          do
          {
            *dstEntry = *srcEntry;
            dstEntry++;
            slot++;
            srcEntry++;
          }
          while (slot < gSortedEntryCount);
        }
        bucketPtr = gSortedEntryBuckets;
        offset = 0;
        do
        {
          nextStart = ((BucketField *) (((char *) gSortedEntryBucketStarts) + offset))->value;
          if (bucketBase < nextStart)
          {
            bucketPtr->pad = nextStart - 1;
          }
          offset += 4;
          bucketPtr++;
        }
        while (offset < 0x800);
        gSortedEntryBuckets[bucket].value--;
        gSortedEntryCount--;
      }
    }
  }
done: workerLockRelease();
  return 0;
}

