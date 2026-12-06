#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80245134 in HYDRO THUNDER (matched), with its names changed by decompdecomp */
/* identical to startVoiceParamRamp in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct 
{
  u8 pad0[0x24];
  s32 f24;
  u8 pad28[8];
  s32 f30;
  u8 pad34[0x50];
  s32 f84;
  s32 f88;
  u8 pad8C[0x28];
  s32 fB4;
} VoiceA804;
typedef struct 
{
  u32 w0;
  u16 h4;
  u8 b6;
  u8 b7;
} NoteA804;
void shiftSampleLength8(s32 *);
void scaleSampleLengthByRate(s32 *, VoiceA804 *);
s32 sampleLengthToTicks(s32);
u8 *lookupVoiceCurve(u16);
/* Starts a ramp of a voice parameter from startValue toward a target level (mapped through a curve table when the note selects one), spread over the note's tick count. */ s32 func_800476F4(VoiceA804 *voice, NoteA804 *note, s32 startValue)
{
  s32 rampTicks;
  u32 level;
  u32 rampTarget;
  u8 *curveData;
  u32 curveIndex;
  u32 noteWord;
  u32 curveFrac;
  u16 curveId;
  u8 *curvePoint;
  s32 unused[4];

  voice->fB4 = note->h4;
  if ((*(u32 *) &note->h4 >> 8) & 1)
  {
    shiftSampleLength8(&voice->fB4);
  }
  else
  {
    scaleSampleLengthByRate(&voice->fB4, voice);
  }
  rampTicks = sampleLengthToTicks(voice->fB4);
  if (rampTicks == 0)
  {
    rampTicks = 1;
  }
  level = (u32) (voice->f30 * ((u8 *) note)[2]) >> 7;
  {
    u32 hi = ((u8 *) note)[1];
    hi <<= 16;
    level += hi;
  }
  noteWord = note->w0;
  if (level > 0x7F0000)
  {
    level = 0x7F0000;
  }
  curveId = note->b7;
  curveId |= (noteWord >> 24) << 8;
  rampTarget = level;
  if (curveId != 0)
  {
    curveData = lookupVoiceCurve(curveId);
    if (curveData != NULL)
    {
      curveIndex = level >> 16;
      curveFrac = level & 0xFFFF;
      if (curveIndex < 0x7F)
      {
        curvePoint = (u8 *) (curveIndex + (s32) curveData);
        {
          u32 d;
          d = (curvePoint[1] - curvePoint[0]) * curveFrac;
          rampTarget = (curvePoint[0] << 16) + d;
        }
      }
      else
      {
        rampTarget = curveData[curveIndex] << 16;
      }
    }
  }
  level = rampTarget;
  voice->f88 = level;
  voice->f30 = startValue;
  voice->f24 |= 0x20000;
  voice->f84 = (s32) (level - startValue) / rampTicks;
  return 0;
}

