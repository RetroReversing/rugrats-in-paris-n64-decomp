#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to releaseResourceById in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044A0C in TWINE (local match library) (matched), with its names changed by decompdecomp */
void func_80038FC4(s32, u16 *);
void func_8003900C(void);
void func_800396B0(void *, s32);
extern char D_80078D04[];
extern s32 D_80078D0C;
extern char D_80078D10[];
typedef struct 
{
  s32 w[3];
} __repair_words3;
/* Drops one reference to resource `id` in every resource table; unloads at zero and removes tables whose entries are all unreferenced. */ s32 func_80044A0C(s32 id)
{
  s32 unused[4];
  s32 temp_v0_2;
  s32 released;
  s32 var_a2;
  s32 slotIdx;
  s32 anyLive;
  s32 result;
  s32 var_v1;
  u16 **tablePtr;
  u16 *table;
  char *entry;
  u16 temp_v0;
  u16 entryId;
  u32 tableIdx;
  void *var_a3;
  void *var_s0;
  void *var_t0;
  released = 0;
  tableIdx = 0;
  if (D_80078D0C != 0)
  {
    s32 count;
    char *base;
    s32 wanted = (u16) id;
    base = D_80078D04;
    tablePtr = (u16 **) (base + 0xC);
    loop_2:
    entry = (char *) (*tablePtr);

    entryId = *((u16 *) entry);
    anyLive = 0;
    if (((u16) entryId) != 0xFFFF)
    {
      do {
      do
      {
        if (entryId == wanted)
        {
          temp_v0 = (*((u16 *) (entry + 2))) - 1;
          *((u16 *) (entry + 2)) = temp_v0;
          if (temp_v0 & 0xFFFF)
          {
            released = 1;
          }
          else
          {
            func_800396B0(entry + 0xC, *((s32 *) (entry + 4)));
            released = 1;
          }
        }
        if ((*((u16 *) (entry + 2))) != 0)
        {
          anyLive = 1;
        }
        entry += 0x1C;
        entryId = *((u16 *) entry);
      }
      while (entryId != 0xFFFF);
      } while (0);
    }
    do
    {
      if (released & 0xFF)
      {
        if (anyLive & 0xFF)
        {
          goto success;
        }
        count = D_80078D0C; table = *tablePtr; slotIdx = 0;
        if (count > 0)
        {
          var_v1 = 0;
          loop_16:
          if ((*((u16 **) (D_80078D10 + var_v1))) != table)
          {
            slotIdx += 1; var_v1 += 0xC;
            if (slotIdx < count)
            {
              goto loop_16;
            }
          }

        }
        result = 1;
        if (slotIdx != D_80078D0C)
        {
          func_80038FC4(count, table);
          var_a2 = slotIdx + 1;
          if (var_a2 < D_80078D0C)
          {
            temp_v0_2 = var_a2 * 0xC; var_t0 = (void *) (((u32) temp_v0_2) + ((u32) base)); var_a3 = temp_v0_2 + D_80078D10;
            do
            {
              *((__repair_words3 *) (((char *) var_t0) + 0x0)) = *((__repair_words3 *) (((s8 *) var_a3) + 0x0)); var_t0 += 0xC; var_a2 += 1; var_a3 += 0xC;
            }
            while (var_a2 < D_80078D0C);
          }
          D_80078D0C -= 1;
          func_8003900C();
        }
        success:
        return 1;

      }
      result = D_80078D0C;
      do { tableIdx += 1; tablePtr += 3; } while (0);
      if (tableIdx >= ((u32) result))
      {
        goto block_24;
      }
      goto loop_2;
    }
    while (0);
  }
  block_24:
  result = 0;

  return result;
}



