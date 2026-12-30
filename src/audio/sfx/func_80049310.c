#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#if defined(PORT) || defined(PORT_WASM)
s32 audioVoiceIsActive(s32);
s32 resetAudioSlot(s32, s32);
s32 lookupSoundBank(u32);
void voiceListRemove(void *);
s32 allocVoiceNode(void *);
void linkVoiceIntoGroup(void *, s32);
s32 allocVoiceSlot(s32, s32, s32, u32);
extern u8 gVoicePool[];

inline static int asByte(unsigned char value)
{
  return value & 0xFF;
}

inline static int asByte2(s32 value)
{
  return value & 0xFF;
}

/* Starts a sound voice: allocates a voice slot, fills in the sound's sequence pointers, volume, pan and channel/bank ownership, and returns the voice id (or starts the voice at once when playNow is set). Returns -1 on failure. */
s32 func_80049310(u32 soundIdIn, s32 pitchIn, s32 volumeIn, u8 panIn, u8 fxIn, u8 channelIn, u8 bankIn, u16 entryIn, u16 groupIn, u8 playNow, u8 extraFlagsIn)
{
  s32 pitch;
  u32 soundId;
  u32 bankHi;
  unsigned char key;
  s32 soundData;
  u8 volume;
  u32 bankId;
  unsigned char priority;
  s32 slotIdx;
  u8 *voice;
  pitch = pitchIn;
  soundId = soundIdIn;
  key = soundIdIn;
  volume = volumeIn;
  priority = (soundId >> 1) >> 7;
  bankId = soundId >> 0x10;
  soundData = lookupSoundBank(bankId);
  if (soundData != 0)
  {
    slotIdx = allocVoiceSlot(asByte(priority), asByte(key), pitch & 0xFFFF, ((u32) asByte(volume)) >> 7);
    if (slotIdx != (-1))
    {
      voice = gVoicePool + (slotIdx * 0x1A0);
      voiceListRemove(voice);
      *((s32 *) (voice + 0x24)) = ((*((s32 *) (voice + 0x24))) & 0x10) | 2;
      if (audioVoiceIsActive(slotIdx) & 0xFF)
      {
        *((s32 *) (voice + 0x24)) = (*((s32 *) (voice + 0x24))) | 1;
      }
      *((s32 *) (voice + 0x9C)) = 0;
      if (volumeIn & 0x80)
      {
        volume = volumeIn & 0x7F;
        *((s8 *) (voice + 0x4C)) = 1;
        resetAudioSlot(slotIdx & 0xFF, 0xFF);
        *((u8 *) (voice + 0x54)) = slotIdx;
        *((u8 *) (voice + 0x55)) = 0xFF;
      }
      else
      {
        *((s8 *) (voice + 0x4C)) = 0;
        *((u8 *) (voice + 0x54)) = channelIn;
        *((u8 *) (voice + 0x55)) = bankIn;
      }
      *((s32 *) (voice + 0x28)) = 0x75300000;
      *((s16 *) (voice + 0x64)) = bankId;
      *((s16 *) (voice + 0xBA)) = pitch;
      *((s16 *) (voice + 0x2C)) = 0x400;
      *((s32 *) (voice + 0)) = soundData;
      *((s32 *) (voice + 4)) = soundData + (entryIn * 8);
      bankHi = bankId << 0x10;
      *((s16 *) (voice + 0x4E)) = volume;
      *((s16 *) (voice + 0x50)) = volume;
      *((s8 *) (voice + 0xC0)) = 0;
      *((u8 *) (voice + 0x52)) = panIn;
      *((u8 *) (voice + 0x53)) = fxIn;
      *((u8 *) (voice + 0x56)) = asByte2(groupIn);
      *((s32 *) (voice + 0x10)) = -1;
      *((s32 *) (voice + 0x14)) = -1;
      *((s32 *) (voice + 8)) = 0;
      *((u8 *) (voice + 0xBF)) = extraFlagsIn;
      *((s32 *) (voice + 0x60)) = (bankHi | (asByte(volume) << 8)) | slotIdx;
      linkVoiceIntoGroup(voice, asByte(priority));
      if (playNow != 0)
      {
        if (1)
        {
          return allocVoiceNode(voice);
        }
      }
      return *((s32 *) (voice + 0x60));
    }
  }
  return -1;
}
#else
s32 audioVoiceIsActive(s32);
s32 resetAudioSlot(s32, s32);
s32 lookupSoundBank(u32);
void voiceListRemove(void *);
s32 allocVoiceNode(void *);
void linkVoiceIntoGroup(void *, s32);
s32 allocVoiceSlot(s32, s32, s32, u32);
extern u8 gVoicePool[];

inline static int asByte(unsigned char value)
{
  return value & 0xFF;
}

inline static int asByte2(s32 value)
{
  return value & 0xFF;
}

/* Starts a sound voice: allocates a voice slot, fills in the sound's sequence pointers, volume, pan and channel/bank ownership, and returns the voice id (or starts the voice at once when playNow is set). Returns -1 on failure. */
s32 func_80049310(u32 soundIdIn, s32 pitchIn, u8 volumeIn, u8 panIn, u8 fxIn, u8 channelIn, u8 bankIn, u16 entryIn, u16 groupIn, u8 playNow, u8 extraFlagsIn)
{
  s32 pitch;
  u32 soundId;
  u32 bankHi;
  unsigned char key;
  s32 soundData;
  u8 volume;
  u32 bankId;
  unsigned char priority;
  s32 slotIdx;
  u8 *voice;
  pitch = pitchIn;
  soundId = soundIdIn;
  key = soundIdIn;
  volume = volumeIn;
  priority = (soundId >> 1) >> 7;
  bankId = soundId >> 0x10;
  soundData = lookupSoundBank(bankId);
  if (soundData != 0)
  {
    slotIdx = allocVoiceSlot(asByte(priority), asByte(key), pitch & 0xFFFF, ((u32) asByte(volume)) >> 7);
    if (slotIdx != (-1))
    {
      voice = gVoicePool + (slotIdx * 0x1A0);
      voiceListRemove(voice);
      *((s32 *) (voice + 0x24)) = ((*((s32 *) (voice + 0x24))) & 0x10) | 2;
      if (audioVoiceIsActive(slotIdx) & 0xFF)
      {
        *((s32 *) (voice + 0x24)) = (*((s32 *) (voice + 0x24))) | 1;
      }
      *((s32 *) (voice + 0x9C)) = 0;
      if (volumeIn & 0x80)
      {
        volume = volumeIn & 0x7F;
        *((s8 *) (voice + 0x4C)) = 1;
        resetAudioSlot(slotIdx & 0xFF, 0xFF);
        *((u8 *) (voice + 0x54)) = slotIdx;
        *((u8 *) (voice + 0x55)) = 0xFF;
      }
      else
      {
        *((s8 *) (voice + 0x4C)) = 0;
        *((u8 *) (voice + 0x54)) = channelIn;
        *((u8 *) (voice + 0x55)) = bankIn;
      }
      *((s32 *) (voice + 0x28)) = 0x75300000;
      *((s16 *) (voice + 0x64)) = bankId;
      *((s16 *) (voice + 0xBA)) = pitch;
      *((s16 *) (voice + 0x2C)) = 0x400;
      *((s32 *) (voice + 0)) = soundData;
      *((s32 *) (voice + 4)) = soundData + (entryIn * 8);
      bankHi = bankId << 0x10;
      *((s16 *) (voice + 0x4E)) = volume;
      *((s16 *) (voice + 0x50)) = volume;
      *((s8 *) (voice + 0xC0)) = 0;
      *((u8 *) (voice + 0x52)) = panIn;
      *((u8 *) (voice + 0x53)) = fxIn;
      *((u8 *) (voice + 0x56)) = asByte2(groupIn);
      *((s32 *) (voice + 0x10)) = -1;
      *((s32 *) (voice + 0x14)) = -1;
      *((s32 *) (voice + 8)) = 0;
      *((u8 *) (voice + 0xBF)) = extraFlagsIn;
      *((s32 *) (voice + 0x60)) = (bankHi | (asByte(volume) << 8)) | slotIdx;
      linkVoiceIntoGroup(voice, asByte(priority));
      if (playNow != 0)
      {
        if (1)
        {
          return allocVoiceNode(voice);
        }
      }
      return *((s32 *) (voice + 0x60));
    }
  }
  return -1;
}
#endif
