#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to pushSceneGroup in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F958 in TWINE (local match library) (matched), with its names changed by decompdecomp */
#define WORD(p) (*(s32 *)(p))
#define HALF(p) (*(u16 *)(p))
#define PROCESS(off,tab,call)     key = inline_fn((u16 *)((u32)WORD(group + off) + (u32)group) + 4);     while ((lookup = *key) != 0xffff) {         entry = data + WORD(data + tab);         while (WORD(entry) != -1) { if (HALF(entry + 4) == (u16)lookup) { found = entry; goto done##off; } entry += WORD(entry); } found = 0; done##off:;         if (found) { call; }         key++;     }
extern u8 D_80060E50;
extern s16 D_80072EC0;
extern u8 *D_80072EC4[];
extern s32 func_80039648(s32);
extern u8 keyTableRegister(s32, s32);
extern void acquireResourceEntry(u16, s32);
extern void func_80044DE8(u16, void *);
extern void func_8004446C(u16, void *);
extern void func_80043F10(u16, void *);
extern void func_80044194(u16, void *, u16);
extern void func_80044BFC(s32, void *, u16);
inline static u16 *inline_fn(u16 *arg0)
{
  return arg0;
}

/* Finds the scene group with groupId in the list, registers its keyed entries with the loaders, and pushes it on the scene group stack. Returns 1 on success. */ s32 func_8003F958(u8 *groupList, short groupId, s32 resource, s32 table, u8 *data)
{
  u8 *entry;
  u8 *found;
  u8 *group;
  u16 *key;
  s32 lookup;
  u8 *workerBlock;
  s32 keyId;
  if (D_80060E50 && (D_80072EC0 < 128))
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
        D_80072EC4[D_80072EC0] = group;
        PROCESS(8, 0, func_80044DE8(HALF(key), found + 8));
        key = inline_fn((u16 *)((u32)WORD(group + 12) + (u32)group) + 4);
        if (keyTableRegister(table, func_80039648(resource)))
        {
          while ((keyId = *(key++)) != 0xffff)
          {
            acquireResourceEntry(keyId, table);
          }

        }
        PROCESS(16, 4, func_8004446C(HALF(key), found + 8));
        PROCESS(20, 8, func_80043F10(HALF(key), found + 8));
        PROCESS(24, 12, func_80044194(HALF(key), found + 12, HALF(found + 10)));
        if (HALF(group + 6) == 1)
        {
          workerBlock = (u8 *)inline_fn((u16 *)((u32)WORD(group + 28) + (u32)group + 8));
          func_80044BFC((u16) groupId, workerBlock + 4, HALF(workerBlock));
        }
        D_80072EC0++;
        return 1;
      }
      group += WORD(group);
    }
    while (WORD(group) != (-1));
  }
  return 0;
}



