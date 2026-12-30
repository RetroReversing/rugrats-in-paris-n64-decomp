#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023A558 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateVoices in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 releaseSoundEntity(s32);
s32 audioVoiceIsActive(s32);
s32 resetAudioVoice(s32);
s32 deactivateAudioVoice(s32);
s32 setAudioVoiceRate(s32, s32);
s32 updateVoiceGains(s32, s32, s32, s32, s32);
s32 noopAudioUpdateHook();
s32 audioPitchUpSemitone(u32);
s32 computePitchStep(s32, s32);
s32 setSoundEntityValues(s32, s32, s32);
s16 fixedSin(s32);
s32 setSlotBindEntry(u8, u8, s32);
s32 getChannelModulation(s32 *);
s32 getChannelSecondaryModulation(s32 *);
s32 getChannelTertiaryModulation(s32 *);
s32 getChannelQuaternaryModulation(s32 *);
s32 getChannelQuinaryModulation(s32 *);
s32 getChannelSenaryModulation(s32 *);
s32 getChannelSeptenaryModulation(s32 *);
s32 getChannelOctonaryModulation(s32 *);
s32 getChannelNonaryModulation(s32 *);
s32 runVoiceSequence(s32 *);
s32 stopSoundEntity(s32);
extern s32 gSoundVoiceVolume;
extern u8 gVoiceModulationBypass;
extern s32 gSequencePlayerCurrentLevel;
extern s32 gSequencePlayerTargetLevel;
extern s32 gSequencePlayerRampStep;
extern s32 gSequencePlayerTicks;
extern s32 gSequencePlayerFadeEnd;
extern s32 gSequencePlayerRampFlag;
extern s32 gSlotVolume;
extern s32 gSlotRampTarget;
extern s32 gSlotRampStep;
extern s32 gSlotRampTime;
extern s32 gSeqTickInterval;
extern u8 gVoiceCount;
extern s32 gVoicePool;
/* Per-tick update of all audio voices: advances LFOs and envelopes, computes pitch, volume and pan gains, then steps the global fade slots. */ /* Per-tick update of all audio voices: advances LFOs and envelopes, computes pitch, volume and pan gains, then steps the global fade slots. */ void func_8003A728(s32 arg0)
{
  u8 *var_a0;
  u8 *var_s0;
  u8 *voice;
  s32 temp_a0;
  s32 temp_a0_3;
  s32 temp_a1;
  s32 temp_a1_2;
  s32 temp_s2;
  s32 temp_s2_2;
  s32 pitchFrac;
  s32 temp_v0_4;
  s32 temp_v0_6;
  s32 temp_v0_7;
  s32 tsh0;
  s32 temp_v0_8;
  s32 temp_v1_10;
  s32 tsh;
  s32 temp_v1_11;
  s32 temp_v1_13;
  s32 temp_v1_14;
  s32 temp_v1_4;
  s32 temp_v1_5;
  s32 temp_v1_6;
  s32 temp_v1_8;
  s32 temp_v1_9;
  s32 var_a0_2;
  s32 var_a0_3;
  s32 var_a0_4;
  s32 panGain;
  s32 volume;
  s32 fadeOffset;
  s32 var_s2;
  s32 var_s3;
  s32 voiceIdx;
  s32 var_v1_2;
  s32 var_v1_3;
  u32 pitchBend;
  u32 glideSpan;
  u32 temp_a1_3;
  u32 pitchInt;
  u32 pitch;
  u32 temp_v0;
  u32 temp_v0_2;
  u32 temp_v0_5;
  u32 temp_v1;
  u32 temp_v1_2;
  u32 temp_v1_7;
  u32 var_a2;
  u32 pitchStep;
  u8 temp_a0_2;
  u8 temp_a0_5;
  u8 slotIdx;
  u8 temp_v0_3;
  s32 temp_v1_12;
  u8 panScale;
  void *lfoBase;
  u8 *voiceEnd;
  s32 count;
  s32 pad[2];
  voice = (u8 *) (&gVoicePool);
  voiceIdx = 0;
  count = gVoiceCount;
  if (count > 0)
  {
    do
    {
      voiceEnd = voice + 0xC2;
      if ((*((s32 *) voice)) != 0)
      {
        runVoiceSequence((s32 *) voice);
        goto block_5;
      }
      if (audioVoiceIsActive(voiceIdx) & 0xFF)
      {
        block_5:
        if ((*((u8 *) (((char *) voiceEnd) + (-5)))) == 0)
        {
          var_s2 = 0;
          do
          {
            if ((*((u32 *) (((char *) ((char *) (voice) + var_s2 * 0xC)) + 0x16C))) != 0)
            {
              temp_v1 = (*((u32 *) (((char *) ((char *) (voice) + var_s2 * 0xC)) + 0x168))) + gSeqTickInterval;
              *((u32 *) (((char *) ((char *) (voice) + var_s2 * 0xC)) + 0x168)) = temp_v1;
              *((s16 *) (((char *) ((char *) (voice) + var_s2 * 0xC)) + 0x170)) = fixedSin((((u32) ((temp_v1 % (*((u32 *) (((char *) ((char *) (voice) + var_s2 * 0xC)) + 0x16C)))) * 0x10)) / ((u32) ((*((u32 *) (((char *) ((char *) (voice) + var_s2 * 0xC)) + 0x16C))) >> 8))) & 0xFFFF);
            }
            var_s2 += 1;
          }
          while (var_s2 < 2);
          if ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & 0x4000)
          {
            temp_v0_2 = *((u32 *) (((char *) voiceEnd) + (-0x52)));
            temp_v1_2 = (*((u32 *) (((char *) voiceEnd) + (-0x56)))) + gSeqTickInterval;
            *((u32 *) (((char *) voiceEnd) + (-0x56))) = temp_v1_2;
            *((s32 *) (((char *) voiceEnd) + (-0x4E))) = (s32) fixedSin((((u32) ((temp_v1_2 % temp_v0_2) * 0x10)) / ((u32) (temp_v0_2 >> 8))) & 0xFFFF);
          }
          var_s2 = 0;
          do
          {
            lfoBase = voice + var_s2;
            if ((*((u8 *) (((char *) lfoBase) + 0x48))) != 0)
            {
              temp_v0_3 = (*((u8 *) (((char *) lfoBase) + 0xB0))) - 1;
              *((u8 *) (((char *) lfoBase) + 0xB0)) = temp_v0_3;
              if (!(temp_v0_3 & 0xFF))
              {
                *((u8 *) (((char *) lfoBase) + 0xB0)) = (u8) (*((u8 *) (((char *) lfoBase) + 0x48)));
                *((s32 *) (((char *) ((char *) (voice) + var_s2 * 4)) + 0x40)) = 0;
              }
              else
              {
                *((s32 *) (((char *) ((char *) (voice) + var_s2 * 4)) + 0x40)) = (s32) ((*((s32 *) (((char *) ((char *) (voice) + var_s2 * 4)) + 0x40))) + (*((s32 *) (((char *) ((char *) (voice) + var_s2 * 4)) + 0x7C))));
              }
            }
            var_s2 += 1;
          }
          while (var_s2 < 2);
          if (((*((u8 *) (((char *) voiceEnd) + (-0x78)))) != 0xFF) && (((u32) (getChannelSeptenaryModulation((s32 *) voice) & 0xFFFF)) >= 0x1F81U))
          {
            *((s32 *) (((char *) voiceEnd) + (-0x9E))) = (*((s32 *) (((char *) voiceEnd) + (-0x9E)))) | 0x40000000;
          }
          else
          {
            *((s32 *) (((char *) voiceEnd) + (-0x9E))) = (*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & 0xBFFFFFFF;
          }
          if (!((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & 0x1000))
          {
            if ((*((u8 *) (((char *) voiceEnd) + (-0x78)))) != 0xFF)
            {
              if (((u32) (getChannelOctonaryModulation((s32 *) voice) & 0xFFFF)) < 0x1F81U)
              {
                *((s32 *) (((char *) voiceEnd) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & (~0x800));
                setSlotBindEntry(*((u8 *) (((char *) voiceEnd) + (-0x78))), *((u8 *) (((char *) voiceEnd) + (-0x77))), 0);
              }
              else
              {
                temp_a0 = *((s32 *) (((char *) voiceEnd) + (-0x9E)));
                if (!(temp_a0 & 0x800))
                {
                  if (!(temp_a0 & 0x80000))
                  {
                    if (((*((u8 *) (((char *) voiceEnd) + (-0x2A)))) == 1) && (!(temp_a0 & 0x2000)))
                    {
                      *((s32 *) (((char *) voiceEnd) + (-0x36))) = 0;
                    }
                    else
                    {
                      *((s32 *) (((char *) voiceEnd) + (-0x36))) = (s32) (*((s32 *) (((char *) voiceEnd) + (-0x32))));
                    }
                    *((u32 *) (((char *) voiceEnd) + (-0x2E))) = (u32) ((*((u8 *) (((char *) voiceEnd) + (-1)))) << 0x10);
                  }
                  temp_a0_2 = *((u8 *) (((char *) voiceEnd) + (-0x78)));
                  if (temp_a0_2 != 0xFF)
                  {
                    setSlotBindEntry(temp_a0_2, *((u8 *) (((char *) voiceEnd) + (-0x77))), 1);
                  }
                }
                *((s32 *) (((char *) voiceEnd) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) | 0x800);
              }
            }
            *((s32 *) (((char *) voiceEnd) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) | 0x2000);
          }
          temp_v1_4 = *((s32 *) (((char *) voiceEnd) + (-0x9E)));
          if (temp_v1_4 & 0x20)
          {
            *((s32 *) (((char *) voiceEnd) + (-0x9E))) = (s32) ((temp_v1_4 & (~0x20)) | 0x10);
            resetAudioVoice(voiceIdx);
          }
          if ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & 0x80)
          {
            if (!((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & 0x40000000))
            {
              *((s32 *) (((char *) voiceEnd) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & (~0x90));
              deactivateAudioVoice(voiceIdx);
            }
          }
          temp_a0_3 = *((s32 *) (((char *) voiceEnd) + (-0x9A)));
          if (temp_a0_3 != 0)
          {
            temp_v0_4 = temp_a0_3 - ((*((u16 *) (((char *) voiceEnd) + (-0x96)))) * gSeqTickInterval);
            *((s32 *) (((char *) voiceEnd) + (-0x9A))) = temp_v0_4;
            if (temp_v0_4 < 0)
            {
              *((s32 *) (((char *) voiceEnd) + (-0x9A))) = 0;
            }
          }
          if ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & 0x10000)
          {
            temp_v1_5 = (*((s32 *) (((char *) voiceEnd) + (-0x16)))) - ((((u32) (*((u32 *) (((char *) voiceEnd) + (-0x1A))))) >> 8) * (*((s32 *) (((char *) voiceEnd) + (-0x86)))));
            *((s32 *) (((char *) voiceEnd) + (-0x8A))) = temp_v1_5;
            if (temp_v1_5 >= 0)
            {
              do
              {
                var_a0_2 = 0x7F0000;
              }
              while (0);
              if (((u32) temp_v1_5) <= 0x7F0000U)
              {
                var_a0_2 = temp_v1_5;
              }
            }
            else
            {
              var_a0_2 = 0;
            }
            temp_v0_5 = (*((u32 *) (((char *) voiceEnd) + (-0x1A)))) - gSeqTickInterval;
            *((s32 *) (((char *) voiceEnd) + (-0x8A))) = var_a0_2;
            *((u32 *) (((char *) voiceEnd) + (-0x1A))) = temp_v0_5;
            if (temp_v0_5 == 0)
            {
              *((s32 *) (((char *) voiceEnd) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & 0xFFFEFFFF);
              *((s32 *) (((char *) voiceEnd) + (-0x8A))) = (s32) (*((s32 *) (((char *) voiceEnd) + (-0x16))));
            }
          }
          temp_a1 = (*((u16 *) (((char *) voiceEnd) + (-0x72)))) << 0x10;
          pitch = temp_a1 + (((*((s8 *) (((char *) voiceEnd) + (-2)))) << 0x10) / 100);
          if ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & 0x40010)
          {
            if ((*((u8 *) (((char *) voiceEnd) + (-0x78)))) != 0xFF)
            {
              pitchBend = getChannelQuaternaryModulation((s32 *) voice) & 0xFFFF;
              *((u16 *) (((char *) voiceEnd) + (-0xA))) = pitchBend;
              goto block_56;
            }
          }
          else
          {
            pitchBend = *((u16 *) (((char *) voiceEnd) + (-0xA)));
            block_56:
            if (pitchBend != 0x2000)
            {
              temp_v1_6 = pitchBend - 0x2000;
              if (temp_v1_6 < 0)
              {
                panScale = *((u8 *) (((char *) voiceEnd) + (-0x58)));
              }
              else
              {
                panScale = *((u8 *) (((char *) voiceEnd) + (-0x57)));
              }
              pitch += (panScale * temp_v1_6) * 8;
            }
          }
          temp_a1_2 = *((s32 *) (((char *) voiceEnd) + (-0x9E)));
          if (temp_a1_2 & 0x4000)
          {
            temp_s2 = ((*((u8 *) (((char *) voiceEnd) + (-0x4A)))) << 8) + (((*((u8 *) (((char *) voiceEnd) + (-0x49)))) << 8) / 100);
            if ((temp_a1_2 & 0x8000) && ((*((u8 *) (((char *) voiceEnd) + (-0x78)))) != 0xFF))
            {
              var_v1_2 = ((s32) ((*((s32 *) (((char *) voiceEnd) + (-0x4E)))) * (((u32) (getChannelSenaryModulation((s32 *) voice) & 0xFFFF)) >> 7))) >> 7;
            }
            else
            {
              var_v1_2 = *((s32 *) (((char *) voiceEnd) + (-0x4E)));
            }
            pitch += ((s32) (temp_s2 * var_v1_2)) >> 4;
          }
          var_a2 = pitch;
          if ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & 0x800)
          {
            glideSpan = ((u32) ((*((s32 *) (((char *) voiceEnd) + (-0x32)))) - (*((s32 *) (((char *) voiceEnd) + (-0x36)))))) >> 8;
            if (((s32) glideSpan) > 0)
            {
              temp_a1_3 = *((u32 *) (((char *) voiceEnd) + (-0x2E)));
              temp_v1_7 = temp_a1_3 + (((s32) (gSeqTickInterval * (((s32) (pitch - temp_a1_3)) >> 8))) / ((s32) glideSpan));
              *((u32 *) (((char *) voiceEnd) + (-0x2E))) = temp_v1_7;
              if (((temp_a1_3 < pitch) && ((*((u32 *) (((char *) voiceEnd) + (-0x2E)))) < pitch)) || ((pitch < temp_a1_3) && (pitch < (*((u32 *) (((char *) voiceEnd) + (-0x2E)))))))
              {
                var_a2 = *((u32 *) (((char *) voiceEnd) + (-0x2E)));
                *((s32 *) (((char *) voiceEnd) + (-0x36))) = (*((s32 *) (((char *) voiceEnd) + (-0x36)))) + gSeqTickInterval;
              }
              else
              {
                *((s32 *) (((char *) voiceEnd) + (-0x36))) = *((s32 *) (((char *) voiceEnd) + (-0x32)));
              }
            }
          }
          pitch = var_a2;
          pitchStep = computePitchStep((pitch >> 0x10) & 0xFF, *((s32 *) (((char *) voiceEnd) + (-0x66)))) << 0x10;
          pitchFrac = pitch & 0xFFFF;
          if (pitchFrac != 0)
          {
            pitchInt = pitchStep >> 0x10;
            pitchStep += ((audioPitchUpSemitone(pitchInt) & 0xFFFF) - pitchInt) * pitchFrac;
          }
          pitch = pitchStep + ((*((s32 *) (((char *) voiceEnd) + (-0x82)))) + (*((s32 *) (((char *) voiceEnd) + (-0x7E)))));
          if ((*((u8 *) (((char *) voiceEnd) + (-0x78)))) != 0xFF)
          {
            pitch = ((u32) ((pitch >> 0x10) * (getChannelQuinaryModulation((s32 *) voice) & 0xFFFF))) >> 0xD;
          }
          else
          {
            pitch = pitch >> 0x10;
          }
          setAudioVoiceRate(voiceIdx, pitch & 0xFFFF);
          if ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & 0x20000)
          {
            temp_v1_8 = (*((s32 *) (((char *) voiceEnd) + (-0x3A)))) - ((((u32) (*((u32 *) (((char *) voiceEnd) + (-0xE))))) >> 8) * (*((s32 *) (((char *) voiceEnd) + (-0x3E)))));
            *((s32 *) (((char *) voiceEnd) + (-0x92))) = temp_v1_8;
            if (temp_v1_8 >= 0)
            {
              do
              {
                var_a0_3 = 0x7F0000;
              }
              while (0);
              if (((u32) temp_v1_8) <= 0x7F0000U)
              {
                var_a0_3 = temp_v1_8;
              }
            }
            else
            {
              var_a0_3 = 0;
            }
            temp_v0_6 = (*((u32 *) (((char *) voiceEnd) + (-0xE)))) - gSeqTickInterval;
            *((s32 *) (((char *) voiceEnd) + (-0x92))) = var_a0_3;
            *((u32 *) (((char *) voiceEnd) + (-0xE))) = (u32) temp_v0_6;
            if (temp_v0_6 <= 0)
            {
              *((s32 *) (((char *) voiceEnd) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & 0xFFFDFFFF);
              *((s32 *) (((char *) voiceEnd) + (-0x92))) = (s32) (*((s32 *) (((char *) voiceEnd) + (-0x3A))));
            }
          }
          temp_v1_9 = (*((u8 *) (((char *) voiceEnd) + (-4)))) * 0x28;
          volume = *((s32 *) (((char *) voiceEnd) + (-0x92)));
          volume = (volume >> 7) * (*((s16 *) (((char *) (&gSlotVolume)) + temp_v1_9)));
          volume = (volume >> 7) * (*((s16 *) (((char *) (&gSequencePlayerCurrentLevel)) + temp_v1_9)));
          var_s2 = *((s32 *) (((char *) voiceEnd) + (-0x8A)));
          slotIdx = *((u8 *) (((char *) voiceEnd) + (-0x78)));
          tsh0 = volume >> 7;
          var_a0_4 = 0x348;
          if ((*((u8 *) (((char *) voiceEnd) + (-0x76)))) != 0)
          {
            var_a0_4 = 0x370;
          }
          temp_a0_5 = *((u8 *) (((char *) voiceEnd) + (-0x93)));
          volume = tsh0 * (*((s16 *) (((char *) (&gSequencePlayerCurrentLevel)) + var_a0_4)));
          if (temp_a0_5 != 0xFF)
          {
            volume = (volume >> 7) * (*((u8 *) (((char *) (&gSoundVoiceVolume)) + temp_a0_5)));
          }
          if (gVoiceModulationBypass == 0)
          {
            if (slotIdx != 0xFF)
            {
              volume = (volume >> 7) * (((u32) (getChannelModulation((s32 *) voice) & 0xFFFF)) >> 7);
              if (var_s2 != 0x800000)
              {
                var_s2 = var_s2 + (((((u32) (getChannelSecondaryModulation((s32 *) voice) & 0xFFFF)) >> 7) - 0x40) << 0x10);
                if (var_s2 >= 0)
                {
                  do
                  {
                    var_v1_3 = 0x7F0000;
                  }
                  while (0);
                  if (var_s2 <= 0x7F0000)
                  {
                    var_v1_3 = var_s2;
                  }
                }
                else
                {
                  var_v1_3 = 0;
                }
                var_s2 = var_v1_3;
              }
              var_s3 = (getChannelTertiaryModulation((s32 *) voice) & 0xFFFF) << 9;
              if (var_s3 > 0x7F0000)
              {
                var_s3 = 0x7F0000;
              }
            }
            else
            {
              var_s3 = 0;
            }
          }
          else
          {
            if (slotIdx != 0xFF)
            {
              volume = (volume >> 7) * (((u32) (getChannelModulation((s32 *) voice) & 0xFFFF)) >> 7);
            }
            var_s2 = 0x400000;
            var_s3 = 0;
          }
          if (slotIdx != 0xFF)
          {
            panGain = ((s32) ((((u32) (getChannelNonaryModulation((s32 *) voice) & 0xFFFF)) >> 7) * volume)) >> 7;
            if (panGain > 0x7F0000)
            {
              panGain = 0x7F0000;
            }
            panGain = (panGain >> 7) * (*((u8 *) (((char *) voiceEnd) + (-0x29))));
            if (panGain > 0x7F0000)
            {
              panGain = 0x7F0000;
            }
            panGain = panGain + ((*((u8 *) (((char *) voiceEnd) + (-0x28)))) << 0x10);
            if (panGain > 0x7F0000)
            {
              panGain = 0x7F0000;
            }
          }
          else
          {
            panGain = 0;
          }
          *((s16 *) (((char *) voiceEnd) + 0)) = (s16) (volume >> 8);
          updateVoiceGains(voiceIdx, volume, var_s2, var_s3, panGain);
        }

      }
      voiceIdx += 1;
      voice += 0x1A0;
    }
    while (voiceIdx < ((s32) gVoiceCount));
    voiceIdx = 0;
  }
  voiceIdx = 0;
  fadeOffset = 0;
  do
  {
    temp_v1_10 = *((s32 *) (((char *) (&gSequencePlayerTicks)) + fadeOffset));
    if (temp_v1_10 != 0)
    {
      do
      {
        tsh = temp_v1_10 >> 8;
      }
      while (0);
      temp_v0_7 = (*((s32 *) (((char *) (&gSequencePlayerTargetLevel)) + fadeOffset))) - (tsh * (*((s32 *) (((char *) (&gSequencePlayerRampStep)) + fadeOffset))));
      *((s32 *) (((char *) (&gSequencePlayerCurrentLevel)) + fadeOffset)) = temp_v0_7;
      if (temp_v0_7 < 0)
      {
        *((s32 *) (((char *) (&gSequencePlayerCurrentLevel)) + fadeOffset)) = 0;
      }
      temp_v1_11 = (*((s32 *) (((char *) (&gSequencePlayerTicks)) + fadeOffset))) - gSeqTickInterval;
      *((s32 *) (((char *) (&gSequencePlayerTicks)) + fadeOffset)) = temp_v1_11;
      if (temp_v1_11 <= 0)
      {
        temp_v0_7 = *((s32 *) (((char *) (&gSequencePlayerTargetLevel)) + fadeOffset));
        temp_v1_12 = *((u8 *) (((char *) (&gSequencePlayerRampFlag)) + fadeOffset));
        *((s32 *) (((char *) (&gSequencePlayerTicks)) + fadeOffset)) = 0;
        *((s32 *) (((char *) (&gSequencePlayerCurrentLevel)) + fadeOffset)) = temp_v0_7;
        switch (temp_v1_12)
        {
          case 1:
            stopSoundEntity(*((s32 *) (((char *) (&gSequencePlayerFadeEnd)) + fadeOffset)));
            break;

          case 2:
            releaseSoundEntity(*((s32 *) (((char *) (&gSequencePlayerFadeEnd)) + fadeOffset)));
            break;

          case 3:
            setSoundEntityValues(*((s32 *) (((char *) (&gSequencePlayerFadeEnd)) + fadeOffset)), 0, 0);
            break;

        }

      }
    }
    temp_v1_13 = *((s32 *) (((char *) (&gSlotRampTime)) + fadeOffset));
    if (temp_v1_13 != 0)
    {
      temp_v0_8 = (*((s32 *) (((char *) (&gSlotRampTarget)) + fadeOffset))) - ((temp_v1_13 >> 8) * (*((s32 *) (((char *) (&gSlotRampStep)) + fadeOffset))));
      *((s32 *) (((char *) (&gSlotVolume)) + fadeOffset)) = temp_v0_8;
      if (temp_v0_8 < 0)
      {
        *((s32 *) (((char *) (&gSlotVolume)) + fadeOffset)) = 0;
      }
      temp_v1_14 = (*((s32 *) (((char *) (&gSlotRampTime)) + fadeOffset))) - gSeqTickInterval;
      *((s32 *) (((char *) (&gSlotRampTime)) + fadeOffset)) = temp_v1_14;
      if (temp_v1_14 <= 0)
      {
        *((s32 *) (((char *) (&gSlotRampTime)) + fadeOffset)) = 0;
        *((s32 *) (((char *) (&gSlotVolume)) + fadeOffset)) = *((s32 *) (((char *) (&gSlotRampTarget)) + fadeOffset));
      }
    }
    voiceIdx += 1;
    fadeOffset = voiceIdx * 0x28;
  }
  while (voiceIdx < 0x20);
  noopAudioUpdateHook();
}


