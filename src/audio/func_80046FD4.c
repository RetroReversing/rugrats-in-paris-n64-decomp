#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 setSlotLookupEntry();
s32 audioUpdateClipSelection();
extern char gVoiceChannelClips[];
extern u8 gVoiceDirectClips[];

/* Adds the event's signed delta to the voice level (clamped 0..127), then refreshes the clip selection. */
s32 func_80046FD4(void *voice, u32 *event)
{
  volatile s32 stack_pad[4];
  char *slotBase;
  s32 levelReadback;
  s32 clipId;
  s32 unusedSigned;
  s16 level;
  u32 eventWord;
  u8 voiceFlag;
  u8 slotIndex;
  s32 slotClip;
  eventWord = *event;
  if ((eventWord >> 24) == 0)
  {
    level = *((u16 *) (((char *) voice) + 0x50));
  }
  else
  {
    level = *((u16 *) (((char *) voice) + 0x4E));
  }
  if (voiceFlag)
  {
    level += ((s32) (eventWord << 16)) >> 24;
    *((volatile s16 *) (((char *) voice) + 0x50)) = level;
    levelReadback = *((s16 *) (((char *) voice) + 0x50));
  }
  else
  {
    level += ((s32) (eventWord << 16)) >> 24;
    *((volatile s16 *) (((char *) voice) + 0x50)) = level;
    levelReadback = *((s16 *) (((char *) voice) + 0x50));
  }
  if (levelReadback >= 0)
  {
    level = levelReadback;
    if (((u32) level) >= 0x80U)
    {
      level = 0x7F;
      goto block_9;
    }
    *((u16 *) (((char *) voice) + 0x50)) = level;
  }
  else
  {
    level = 0;
    block_9:
    *((u16 *) (((char *) voice) + 0x50)) = level;

  }
  clipId = *((s32 *) (((char *) voice) + 0x60));
  *((s8 *) (((char *) voice) + 0xC0)) = (s8) (*((u16 *) event));
  if ((-1) != clipId)
  {
    do
    {
      voiceFlag = *((u8 *) (((char *) voice) + 0x4A)); levelReadback = 0;
    }
    while (0);
    if (voiceFlag != 0xFF)
    {
      slotIndex = *((u8 *) (((char *) voice) + 0x4B));
      {
        u8 clip = clipId;
        if (slotIndex == 0xFF)
        {
          slotClip = clip; levelReadback = gVoiceDirectClips[clip];
        }
        else
        {
          slotBase = gVoiceChannelClips; slotClip = (u8) *(((slotIndex * 0x10) + slotBase) + voiceFlag); levelReadback = clip;
        }
      }
      if (slotClip == levelReadback)
      {
        levelReadback = 1;
      }
      else
      {
        levelReadback = 0;
      }
    }
  }
  else
  {
    levelReadback = 0;
  }
  if (levelReadback & 0xFF)
  {
    setSlotLookupEntry(*((u8 *) (((char *) voice) + 0x4A)), *((u8 *) (((char *) voice) + 0x4B)), *((u8 *) (((char *) voice) + 0x51)));
  }
  *event = 4;
  return audioUpdateClipSelection(voice, event) & 0xFF;
}
