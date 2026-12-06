#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* Sets the voice's pitch key (semitones from its root key) and cents fine-tune from the
 * ratio of its root frequency (voice+0x5C) to the target frequency (freqWord), using the
 * semitone ratio table. Sets the 0x100 flag on voice+0x24. */
extern s32 gSemitoneRatioTable;
inline static s16 inline_fn(int arg0)
{
  return (s16) arg0;
}

inline static u16 inline_fn2(u16 arg0)
{
  return arg0;
}

s32 func_800473D4(void *voice, u32 *freqWord)
{
  s32 *tableBase;
  s32 *tableBaseDown;
  u16 *entry;
  s32 temp_v1_2;
  s32 semitone;
  u16 *entryDown;
  s32 semitoneDown;
  s32 __repair_phase_temp_v1;
  u16 entryValue;
  u16 entryValueDown;
  u32 temp_a0;
  u32 targetFreq;
  u32 temp_a2;
  u32 ratio;
  u32 fraction;
  u32 fractionDown;
  u32 baseFreq;
  u32 octaves;
  u32 octavesDown;
  u32 nextOctave;
  u32 __repair_phase_var_v1_3;
  __repair_phase_var_v1_3 = *((u32 *) (((char *) voice) + 0x5C));
  targetFreq = (((u32) (*freqWord)) >> 8) & 0xFFFF;
  baseFreq = __repair_phase_var_v1_3 & 0xFFFFFF;
  if (baseFreq == targetFreq)
  {
    *((s16 *) (((char *) voice) + 0x50)) = inline_fn(__repair_phase_var_v1_3 >> 0x18);
    *((s8 *) (((char *) voice) + 0xC0)) = 0;
  }
  else
    if (baseFreq < targetFreq)
  {
    s32 temp_v1_arm;
    ratio = ((u32) (targetFreq << 0xC)) / baseFreq;
    octaves = 0;
    do
    {
      u32 next = octaves + 1;
      if (((ratio >> 12) >> next) == 0)
      {
        break;
      }
      octaves = next;
    }
    while ((targetFreq = octaves) < 11);
    semitone = 0xB;
    tableBase = &gSemitoneRatioTable;
    fraction = ratio / ((u32) (1 << octaves));
    entry = (u16 *) (((s8 *) tableBase) + 0x16); entryDown = (u16 *) (((s8 *) tableBase) + 0x16);
    do {
    loop_9:
    if (((u16) (*entry)) >= fraction)
    {
      entry--;
      semitone = semitone - 1;
      goto loop_9;
    }
    } while (0);

    *((s16 *) (((char *) voice) + 0x50)) = (s16) (((*((u8 *) (((char *) voice) + 0x5C))) + (octaves * 0xC)) + semitone);
    temp_v1_arm = semitone * 2; entryValue = *((u16 *) (temp_v1_arm + ((int) tableBase)));
    *((s8 *) (((char *) voice) + 0xC0)) = (s8) (((u32) ((fraction - entryValue) * 0x64)) / ((u32) ((*((u16 *) ((((char *) tableBase) - (-temp_v1_arm)) + 2))) - entryValue)));
  }
  else
  {
    baseFreq = ((u32) (baseFreq << 0xC)) / targetFreq; octavesDown = 0;
    do
    {
      u32 next = octavesDown + 1;
      if (((baseFreq >> 12) >> next) == 0)
      {
        break;
      }
      octavesDown = next;
    }
    while (octavesDown < 11);
    semitoneDown = 0xB; tableBaseDown = &gSemitoneRatioTable; entryDown = (u16 *) (((s8 *) tableBaseDown) + 0x16); baseFreq = baseFreq / ((u32) (1 << octavesDown));
    do {
    loop_16:
    if (((u16) inline_fn2(*entryDown)) >= baseFreq)
    {
      entryDown--;
      semitoneDown -= 1;
      goto loop_16;
    }
    } while (0);

    *((s16 *) (((char *) voice) + 0x50)) = (s16) (((*((u8 *) (((char *) voice) + 0x5C))) - (octavesDown * 0xC)) - semitoneDown);
    temp_v1_2 = semitoneDown * 2; entryValueDown = *((u16 *) (temp_v1_2 + ((int) tableBaseDown)));
    *((s8 *) (((char *) voice) + 0xC0)) = (s8) (-((s8) (((u32) ((baseFreq - entryValueDown) * 0x64)) / ((u32) ((*((u16 *) ((((char *) tableBaseDown) - (-temp_v1_2)) + 2))) - entryValueDown)))));
  }
  *((s32 *) (((char *) voice) + 0x24)) = (s32) ((*((s32 *) (((char *) voice) + 0x24))) | 0x100);
  return 0;
}
