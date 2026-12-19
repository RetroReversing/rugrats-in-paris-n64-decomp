#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern u8 gVoiceFreeHead;
extern u8 gTransientVoiceLimit;
extern u8 gKeptVoiceLimit;
typedef struct { u8 previous; u8 next; u16 used; } SlotLinks;
typedef struct { u16 index; u16 pad; } IndexLink;
extern SlotLinks gVoiceSlotLinks[];
extern u8 gVoiceGroupHeadSlot[];
extern u16 gVoiceScanHead;
extern IndexLink gVoiceGroupLinks[];
extern u8 gKeptVoiceCount;
extern u8 gTransientVoiceCount;
extern char gVoiceFlags[];
extern char gVoiceStartStamp[];
extern char gVoicePriority[];
extern u8 gVoiceKeepFlag[];
extern char gVoiceSoundId[];
extern u8 gVoiceInUseFlag[];
extern u8 gVoiceLastIndex;
extern u8 gVoiceAllocLocked;
extern SlotLinks gVoiceLinks[];
extern u8 gVoiceCount;

inline static int inline_fn(s32 arg0)
{
  return arg0 * 0x1A0;
}

/* Picks a voice slot for soundId: reuses the oldest matching voice when over the limit, else takes a free one; returns -1 on failure. */
/* Picks a voice slot for soundId: reuses the oldest matching voice when over the limit, else takes a free one; returns -1 on failure. */ s32 func_80045C08(s32 priority, s32 maxVoices, s32 soundId, s32 keepFlag)
{
  u32 used;
  u32 limit;
  u32 below;
  u8 strict;
  s32 count;
  s32 best;
  u32 pos;
  u16 cur;
  s32 idx;
  u16 head;
  u32 t1;
  u32 t2;
  s32 off;
  SlotLinks *link;
  s32 t;
  s32 u;

  if (gVoiceAllocLocked == 0)
  {
  if (keepFlag & 0xFF)
  {
    used = gKeptVoiceCount;
    limit = gKeptVoiceLimit;
    below = used < limit;
  }
  else
  {
    used = gTransientVoiceCount;
    limit = gTransientVoiceLimit;
    below = used < limit;
  }
  do
  {
    strict = 0;
  }
  while (0);
  if (below == 0)
  {
    strict = limit < gVoiceCount;
  }
  count = 0;
  if ((maxVoices & 0xFF) < limit)
  {
    cur = gVoiceScanHead;
    best = -1;
    if ((cur & 0xFFFF) != 0xFFFF)
    {
      for (;;)
      {
        pos = cur & 0xFFFF;
        if (((priority & 0xFF) >= pos) & ((~best) == 0))
        {
          idx = *(gVoiceGroupHeadSlot + pos);
          while (idx != 0xFF)
          {
              off = idx * 0x1A0;
              if (*(gVoiceInUseFlag + off) == 0)
              {
                if (*((u16 *) (gVoiceSoundId + off)) == (soundId & 0xFFFF))
                {
                  count += 1;
                  if ((strict == 0) || (*(gVoiceKeepFlag + off) == (keepFlag & 0xFF)))
                  {
                    if (!(*((u32 *) (gVoiceFlags + off)) & 2))
                    {
                      if ((best == -1) || (*((u32 *) (gVoiceStartStamp + off)) < *((u32 *) (gVoiceStartStamp + inline_fn(best)))))
                      {
                        best = idx;
                      }
                    }
                  }
                }
              }
              idx = gVoiceSlotLinks[idx].next;
          }
          cur = gVoiceGroupLinks[cur].index;
          if ((cur & 0xFFFF) != 0xFFFF)
          {
            continue;
          }
        }
        break;
      }
    }
    if (count < (maxVoices & 0xFF))
    {
      if ((cur & 0xFFFF) != 0xFFFF)
      {
        for (;;)
        {
          if (!(count < (maxVoices & 0xFF)))
          {
            goto commit;
          }
          idx = *(gVoiceGroupHeadSlot + (cur & 0xFFFF));
          while (idx != 0xFF)
          {
              off = idx * 0x1A0;
              if (*(gVoiceInUseFlag + off) == 0)
              {
                count += *((u16 *) (gVoiceSoundId + off)) == (soundId & 0xFFFF);
              }
              idx = gVoiceSlotLinks[idx].next;
          }
          cur = gVoiceGroupLinks[cur].index;
          if (cur != 0xFFFF)
          {
            continue;
          }
          break;
        }
      }
      if (!(count < (maxVoices & 0xFF)))
      {
        goto commit;
      }
    }
    else
    {
      goto commit;
    }
  }
  best = -1;
  if ((gVoiceFreeHead != 0xFF) & (!strict))
  {
    best = gVoiceFreeHead;
    goto check;
  }
  head = gVoiceScanHead;
  t2 = priority & 0xFF;
  t1 = head & 0xFFFF;
  if (t2 < t1)
  {
    return -1;
  }
  cur = head;
  if (t1 != 0xFFFF)
  {
    for (;;)
    {
      t1 = cur & 0xFFFF;
      if (((priority & 0xFF) >= t1) & ((~best) == 0))
      {
        idx = *(gVoiceGroupHeadSlot + t1);
        while (idx != 0xFF)
        {
            t1 = idx * 0x1A0;
            do { if (*(gVoiceInUseFlag + t1) == 0)
            {
              if ((strict == 0) || (*(gVoiceKeepFlag + t1) == (keepFlag & 0xFF)))
              {
                if (!(*((u32 *) (gVoiceFlags + t1)) & 2))
                {
                  if ((best == -1) || (*((u32 *) (gVoiceStartStamp + inline_fn(best))) > *((u32 *) (gVoiceStartStamp + t1))))
                  {
                    best = idx;
                  }
                }
              }
            } } while (0);
            idx = gVoiceSlotLinks[idx].next;
        }
        cur = gVoiceGroupLinks[cur].index;
        if ((cur & 0xFFFF) != 0xFFFF)
        {
          continue;
        }
      }
      break;
    }
  }
  if (best == -1)
  {
    return -1;
  }
check:
  if (((u32) (priority & 0xFF)) < *((u8 *) (gVoicePriority + inline_fn(best))))
  {
    return -1;
  }
commit:
  if (best != -1)
  {
  if (gVoiceLinks[best].used == 1)
  {
    link = &gVoiceLinks[best];
    idx = link->previous;
    if (idx != 0xFF)
    {
      gVoiceLinks[idx].next = link->next;
    }
    else
    {
      gVoiceFreeHead = link->next;
    }
    idx = link->next;
    if (idx != 0xFF)
    {
      gVoiceLinks[idx].previous = link->previous;
    }
    if (best == gVoiceLastIndex)
    {
      gVoiceLastIndex = link->previous;
    }
    link->used = 0;
  }
  else
  {
    if (*(gVoiceKeepFlag + inline_fn(best)) != 0)
    {
      gKeptVoiceCount -= 1;
    }
    else
    {
      gTransientVoiceCount -= 1;
    }
  }
  if (keepFlag & 0xFF)
  {
    gKeptVoiceCount += 1;
  }
  else
  {
    gTransientVoiceCount += 1;
  }
  return best;
  }
  }
  return -1;
}

