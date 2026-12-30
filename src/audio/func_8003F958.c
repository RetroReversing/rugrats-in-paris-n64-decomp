#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to pushSceneGroup in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to pushSceneGroup in TWINE (local match library) (matched), with its names changed by decompdecomp */
#define WORD(p) (*(s32 *)(p))
#define HALF(p) (*(u16 *)(p))
#define PROCESS(off,tab,call)     key = inline_fn((u16 *)((u32)WORD(group + off) + (u32)group) + 4);     while ((lookup = *key) != 0xffff) {         entry = data + WORD(data + tab);         while (WORD(entry) != -1) { if (HALF(entry + 4) == (u16)lookup) { found = entry; goto done##off; } entry += WORD(entry); } found = 0; done##off:;         if (found) { call; }         key++;     }
extern u8 gAudioReady;
extern s16 gSceneGroupCount;
extern u8 *gSceneGroupStack[];
extern s32 resolveRomAddr(s32);
extern u8 keyTableRegister(s32, s32);
extern void acquireResourceEntry(u16, s32);
extern void insertSortedEntry(u16, void *);
extern void insertOrRefSortedEntry(u16, void *);
extern void insertOrCountEntry(u16, void *);
extern void insertSortedKeyEntry(u16, void *, u16);
extern void registerWorkerEntry(s32, void *, u16);
inline static u16 *inline_fn(u16 *arg0)
{
  return arg0;
}

/* Finds the scene group with groupId in the list, registers its keyed entries with the loaders, and pushes it on the scene group stack. Returns 1 on success. */ /* Finds the scene group with groupId in the list, registers its keyed entries with the loaders, and pushes it on the scene group stack. Returns 1 on success. */ s32 func_8003F958(u8 *groupList, short groupId, s32 resource, s32 table, u8 *data)
{
  u8 *entry;
  u8 *found;
  u8 *group;
  u16 *key;
  s32 lookup;
  u8 *workerBlock;
  s32 resourceKey;
  if (gAudioReady && (gSceneGroupCount < 128))
  {
    group = groupList;
    if (WORD(group) == (-1))
    {
      return 0;
    }
    do
    {
      if (HALF(group + 4) == ((u16) groupId))
      {
        gSceneGroupStack[gSceneGroupCount] = group;
        PROCESS(8, 0, insertSortedEntry(HALF(key), found + 8));
        key = inline_fn((u16 *)((u32)WORD(group + 12) + (u32)group) + 4);
        if (keyTableRegister(table, resolveRomAddr(resource)))
        {
          while ((resourceKey = *(key++)) != 0xffff)
          {
            acquireResourceEntry(resourceKey, table);
          }

        }
        PROCESS(16, 4, insertOrRefSortedEntry(HALF(key), found + 8));
        PROCESS(20, 8, insertOrCountEntry(HALF(key), found + 8));
        PROCESS(24, 12, insertSortedKeyEntry(HALF(key), found + 12, HALF(found + 10)));
        if (HALF(group + 6) == 1)
        {
          workerBlock = (u8 *)inline_fn((u16 *)((u32)WORD(group + 28) + (u32)group + 8));
          registerWorkerEntry((u16) groupId, workerBlock + 4, HALF(workerBlock));
        }
        gSceneGroupCount++;
        return 1;
      }
      group += WORD(group);
    }
    while (WORD(group) != (-1));
  }
  return 0;
}



