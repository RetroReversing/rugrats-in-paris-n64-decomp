#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80243444 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to linkVoiceIntoGroup in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct 
{
  u8 pad0[0x2e];
  u8 group;
  u8 pad2f[0x34];
  u8 slot;
} Entry;
typedef struct 
{
  u8 previous;
  u8 next;
  u16 used;
} SlotLinks;
typedef struct 
{
  u16 index;
  u16 pad;
} IndexLink;
extern SlotLinks D_800BEC20[];
extern u8 D_800C1E58[];
extern u16 D_80117724;
extern IndexLink D_8011B928[];
extern IndexLink D_8011B92A[];
extern void func_80045908(void *);
/* Moves a voice slot to the front of its group's list, adding the group to the sorted list of non-empty groups if needed. */
void func_80045A04(Entry *entry, s32 group)
{
  u32 slot = entry->slot;
  SlotLinks *links = &D_800BEC20[slot];
  u16 headGroup;
  u16 newGroup;
  u16 insertKey;
  u16 prevGroup;
  u16 curGroup;
  u8 oldFirst;
  if (links->used == 1)
  {
    if (entry->group == ((u8) group))
    {
      return;
    }
    func_80045908(entry);
  }
  links->used = 1;
  links->previous = 0xFF;
  oldFirst = D_800C1E58[(u8) group];
  links->next = oldFirst;
  if (oldFirst != 0xFF)
  {
    D_800BEC20[D_800C1E58[(u8) group]].previous = slot;
  }
  else
  {
    headGroup = D_80117724;
    if (headGroup != 0xFFFF)
    {
      newGroup = (u8) group;
      if (newGroup >= headGroup)
      {
curGroup = headGroup;
insertKey = newGroup;
        for (;;)
        {
          if (insertKey >= curGroup)
          {
            prevGroup = curGroup;
            curGroup = D_8011B928[curGroup].index;
            if (curGroup != 0xFFFF)
            {
              continue;
            }
          }
          break;
        }
        D_8011B928[prevGroup].index = insertKey;
        D_8011B92A[(u8) group].index = prevGroup;
        D_8011B928[(u8) group].index = curGroup;
        if (curGroup != 0xFFFF)
        {
          D_8011B92A[curGroup].index = insertKey;
        }
      }
      else
      {
        D_8011B928[(u8) group].index = headGroup;
        D_8011B92A[(u8) group].index = 0xFFFF;
        D_8011B92A[headGroup].index = newGroup;
        D_80117724 = newGroup;
      }
    }
    else
    {
      D_8011B928[(u8) group].index = 0xFFFF;
      D_8011B92A[(u8) group].index = 0xFFFF;
      D_80117724 = (u8) group;
    }
  }
  D_800C1E58[(u8) group] = slot;
  entry->group = (u8) group;
}
