#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 randomU16Next(void);
void setSlotLookupEntry(u8, u8, u8);
s32 audioUpdateClipSelection(u8 *, u8 *);
extern u8 gVoiceChannelClips[];
extern u8 gVoiceDirectClips[];

/* Does this voice currently own sound slot slotId? */
inline static u8 voiceOwnsSlot(u8 *voice, s32 slotId)
{
  u8 b4a;
  u8 b4b;
  u32 x;
  u32 y;
  if (slotId == (-1))
    return 0;
  b4a = voice[0x4A];
  if (b4a == 0xFF)
    return 0;
  b4b = voice[0x4B];
  y = slotId;
  slotId = 0;
  slotId = y;
  if (b4b == 0xFF)
  {
    if (gVoiceDirectClips[(u8) y] != (u8) y)
      return 0;
    return 1;
  }
  else
  {
    u8 *t = gVoiceChannelClips;
    u32 off = b4b << 4;
    u8 *row = t + off;
    x = row[b4a];
    if (x == (u8) y)
      return 1;
    return 0;
  }
}

inline static s32 lowByte(u32 value)
{
  return (s32) (value & 0xFF);
}

/* Sequence command 0x17: picks a random note between two bounds (a packed low/high pair, or the voice's current note +/- offsets), adds a random or fixed detune, and restarts the voice on that note. */
s32 func_80047880(u8 *voice, u8 *cmd)
{
  volatile u64 pad;
  u16 highNote;
  u16 lowNote;
  s32 detune;
  s32 pick;
  s32 slotId;
  if (cmd[6] == 0)
  {
    u32 packed = *((u32 *) cmd);
    lowNote = (u16) (packed >> 8);
    highNote = (u16) (packed >> 24);
    if ((u8) highNote < (u8) lowNote)
    {
      u16 tmp = lowNote;
      lowNote = highNote;
      highNote = tmp;
    }
  }
  else
  {
    u32 curNote = *((u16 *) (voice + 0x50));
    s32 upper = curNote + cmd[0];
    unsigned short lower = (unsigned short) (curNote - cmd[2]);
    if (((s16) lower) >= 0)
    {
      lowNote = 0x7F;
      if (((s16) lower) < 0x80)
      {
        lowNote = lower;
      }
    }
    else
    {
      lowNote = 0;
    }
    if (((s16) upper) >= 0)
    {
      highNote = 0x7F;
      if (((s16) upper) < 0x80)
      {
        highNote = upper;
      }
    }
    else
    {
      highNote = 0;
    }
  }
  if (cmd[7] != 0)
  {
    u32 x = randomU16Next() & 0xFFFF;
    detune = (x % 201) - 100;
  }
  else
  {
    detune = cmd[1];
  }
  pick = randomU16Next();
  pick = (u16) pick % ((((s32) (highNote & 0xFF)) - lowByte(lowNote)) + 1);
  *((s32 *) (cmd + 4)) = 0;
  {
    u32 q = ((lowByte(lowNote) + pick) << 8) | 0x19;
    *((s32 *) cmd) = ((detune & 0xFF) << 16) | q;
  }
  slotId = *((s32 *) (voice + 0x60));
  *((s16 *) (voice + 0x50)) = cmd[2] & 0x7F;
  voice[0xC0] = *((u16 *) cmd);
  if (voiceOwnsSlot(voice, slotId))
  {
    setSlotLookupEntry(voice[0x4A], voice[0x4B], voice[0x51]);
  }
  *((s32 *) cmd) = 4;
  audioUpdateClipSelection(voice, cmd);
  return 0;
}

