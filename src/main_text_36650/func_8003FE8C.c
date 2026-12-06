#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to startSceneGroupSound in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003FE8C in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 D_80060E50;
extern s16 D_80072EC0;
extern char *D_80072EC4[];
void func_80038FC4(void);
void func_8003900C(void);
s32 allocSoundEntity();
/* Finds the scene group with groupId on the stack, locates the entry matching entryId and starts its sound entity (taking the worker lock unless skipLock). Returns -1 if not found. */ s32 func_8003FE8C(u16 groupId, u16 entryId, s32 param2, s32 param3, u8 skipLock)
{
  s32 groupIndex;
  s32 result;
  char *group;
  char *a;
  char *b;
  char *entry;
  u16 curEntryId;
  if (D_80060E50)
  {
    {
      for (groupIndex = 0; groupIndex < D_80072EC0; groupIndex++)
      {
        group = *((char **) (((char *) D_80072EC4) + (groupIndex << 2)));
        if ((*((u16 *) (group + 4))) == groupId)
        {
          if (*((u16 *) (group + 6)))
          {
            return -1;
          }
          entry = group + ((*((s32 *) (group + 0x24))) + 8);
          curEntryId = *((u16 *) entry);
          a = group + ((*((s32 *) (group + 0x1c))) + 8);
          b = group + ((*((s32 *) (group + 0x20))) + 8);
          while (curEntryId != 0xffff)
          {
            if (curEntryId == entryId)
            {
if (skipLock) { result = allocSoundEntity(a, b, entry, param2, param3); } else { func_80038FC4(); result = allocSoundEntity(a, b, entry, param2, param3); func_8003900C(); } return result;
            }
            entry += 0x84;
            curEntryId = *((u16 *) entry);
          }

          return -1;
        }
      }

    }
  }
  return -1;
}

