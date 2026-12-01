#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to releaseEntryRef in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004500C in TWINE (local match library) (matched), with its names changed by decompdecomp */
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
void func_80038FC4(void);
void func_8003900C(void);
extern s32 D_8007E17C;
extern BucketField D_8007E180[];
extern BucketField D_8007E182[];
extern EntryField D_8007E984[];
extern EntryField D_8007E986[];
extern TableEntry D_8007E980[];
/* Drops one reference to the entry with this id; at zero, removes it from the sorted table and shifts bucket starts down. */ s32 func_8004500C(s32 entryId)
{
  f64 pad[2];
  u32 id;
  u32 bucketIndex;
  s32 i;
  s32 bucketCount;
  s32 bucketStart;
  s32 entryIndex;
  u16 refCount;
  TableEntry *srcEntry;
  TableEntry *dstEntry;
  TableEntry *entries;
  BucketField *p;
  s32 offset;
  s32 nextStart;
  func_80038FC4();
  id = entryId & 0xffff;
  bucketIndex = id >> 6;
  bucketCount = D_8007E180[bucketIndex].value;
  if (bucketCount != 0)
  {
    bucketStart = D_8007E182[bucketIndex].value;
    i = 0;
    if (!(unsigned short)bucketCount) goto done;
    loop: if (D_8007E984[bucketStart + i].value == id) goto found;
    if (++i < bucketCount) goto loop;
    found: ;
    if (i < D_8007E180[bucketIndex].value)
    {
      entryIndex = bucketStart + i;
      refCount = D_8007E986[entryIndex].value;
 do { entries = D_8007E980; } while (0);
      refCount--;
      D_8007E986[entryIndex].value = refCount;
      if (refCount == 0)
      {
        TableEntry *prev = entries - 1;
        i = entryIndex + 1;
        if (i < D_8007E17C)
        {
          dstEntry = prev + i;
          srcEntry = entries + i;
          do
          {
            *dstEntry = *srcEntry;
            dstEntry++;
            i++;
            srcEntry++;
          }
          while (i < D_8007E17C);
        }
        p = D_8007E180;
        offset = 0;
        do
        {
          nextStart = ((BucketField *) (((char *) D_8007E182) + offset))->value;
          if (bucketStart < nextStart)
          {
            p->pad = nextStart - 1;
          }
          offset += 4;
          p++;
        }
        while (offset < 0x800);
        D_8007E180[bucketIndex].value--;
        D_8007E17C--;
      }
    }
  }
done: func_8003900C();
  return 0;
}

