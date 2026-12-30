#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct 
{
  u8 pad0[0x2e];
  u8 group;
  u8 pad2f[0x34];
  u8 slot;
} Voice;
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
extern SlotLinks gVoiceSlotLinks[];
extern u8 gVoiceGroupHeadSlot[];
extern u16 gVoiceScanHead;
extern IndexLink gVoiceGroupLinks[];
extern IndexLink gVoiceGroupPrevLinks[];
extern void unlinkVoiceFromGroup(void *);
/* Moves a voice slot to the front of its group's list, adding the group to the sorted list of non-empty groups if needed. */
void func_80045A04(Voice *voice, s32 groupId)
{
  u32 slot = voice->slot;
  SlotLinks *links = &gVoiceSlotLinks[slot];
  u16 firstGroup;
  u16 newGroup;
  u16 insertKey;
  u16 prevGroup;
  u16 curGroup;
  u8 oldHeadSlot;
  if (links->used == 1)
  {
    if (voice->group == ((u8) groupId))
    {
      return;
    }
    unlinkVoiceFromGroup(voice);
  }
  links->used = 1;
  links->previous = 0xFF;
  oldHeadSlot = gVoiceGroupHeadSlot[(u8) groupId];
  links->next = oldHeadSlot;
  if (oldHeadSlot != 0xFF)
  {
    gVoiceSlotLinks[gVoiceGroupHeadSlot[(u8) groupId]].previous = slot;
  }
  else
  {
    firstGroup = gVoiceScanHead;
    if (firstGroup != 0xFFFF)
    {
      newGroup = (u8) groupId;
      if (newGroup >= firstGroup)
      {
curGroup = firstGroup;
insertKey = newGroup;
        for (;;)
        {
          if (insertKey >= curGroup)
          {
            prevGroup = curGroup;
            curGroup = gVoiceGroupLinks[curGroup].index;
            if (curGroup != 0xFFFF)
            {
              continue;
            }
          }
          break;
        }
        gVoiceGroupLinks[prevGroup].index = insertKey;
        gVoiceGroupPrevLinks[(u8) groupId].index = prevGroup;
        gVoiceGroupLinks[(u8) groupId].index = curGroup;
        if (curGroup != 0xFFFF)
        {
          gVoiceGroupPrevLinks[curGroup].index = insertKey;
        }
      }
      else
      {
        gVoiceGroupLinks[(u8) groupId].index = firstGroup;
        gVoiceGroupPrevLinks[(u8) groupId].index = 0xFFFF;
        gVoiceGroupPrevLinks[firstGroup].index = newGroup;
        gVoiceScanHead = newGroup;
      }
    }
    else
    {
      gVoiceGroupLinks[(u8) groupId].index = 0xFFFF;
      gVoiceGroupPrevLinks[(u8) groupId].index = 0xFFFF;
      gVoiceScanHead = (u8) groupId;
    }
  }
  gVoiceGroupHeadSlot[(u8) groupId] = slot;
  voice->group = (u8) groupId;
}

