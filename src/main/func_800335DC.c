#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to updateDataBankVoices in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 releaseRingVoice(s32);
s32 updateAudioStream(void *);
s32 advanceStreamStateToThree(void *);
s32 markDataBankSlotLoaded(void *);
s32 osRecvMesg(s32 *, s32, s32);
s32 osSendMesg(s32 *, s32, s32);
s32 startAudioVoice(u8, s32, s32, s32, s32, s32, s32, s32, s32 *, s32);
extern f64 sU32ToF64MagicBias;
extern u16 gDataBankBaseRate;
extern u8 gDataBankValue1;
extern u8 gDataBankValue2;
extern u8 gDataBankValue3;
extern u8 gDataBankVoiceGroup;
extern s32 gDataBankSampleEnd;
extern u8 gDataBankLoadState;
extern u8 gDataBankGain3;
extern s32 gDataBankElapsedTicks;
extern f32 gDataBankPlaybackRate;
extern s32 advanceDataBankByTicks;
extern s32 (*gAudioFreeFn)(s32);
extern volatile u8 gDataBankReady;
extern u8 gDataBankUpdateEnabled;
extern s32 gDataBankMsgQueue;
extern s32 gAudioStreamMode;
extern u8 gAudioStreamSlots;
inline static u8 inline_fn(s32 arg0)
{
  return *((u8 *) (((u8 *) (&gDataBankVoiceGroup)) + arg0));
}

inline static u8 *inline_fn2(s32 arg0)
{
  return (u8 *) (((u8 *) (&gDataBankValue1)) + arg0);
}

/* Per-frame update of both data banks: runs each active bank's streaming state machine (start voice, finish, free). */ /* Per-frame update of both data banks: runs each active bank's streaming state machine (start voice, finish, free). */ void func_800335DC(void)
{
  f64 var_ft0;
  f32 playbackRate;
  s32 voiceId;
  s32 temp_v1;
  s32 temp_v1_2;
  s32 bankByteOffset;
  s32 bankNum;
  s32 stateLoading;
  u8 *bankStateCursor;
  s32 *var_s3;
  s32 *var_s4;
  u8 *bankStatusCursor;
  s32 *var_s6;
  u8 temp_v0_2;
  void *bank;
  if (gDataBankUpdateEnabled != 0)
  {
    osRecvMesg(&gDataBankMsgQueue, 0, 1);
    bankNum = 0;
    stateLoading = 2;
    bankStateCursor = &gDataBankLoadState;
    var_s6 = (s32 *) ((&gDataBankLoadState) - 0xC);
    var_s3 = (s32 *) ((&gDataBankLoadState) - 8);
    bankStatusCursor = (&gDataBankLoadState) + (-0x3B);
    var_s4 = (s32 *) ((&gDataBankLoadState) - 0x10);
    bankByteOffset = 0;
    do
    {
      if ((*((volatile u8 *) (((u8 *) (&gDataBankReady)) + bankByteOffset))) != 0)
      {
        bank = (&gAudioStreamSlots) + bankByteOffset;
        do
        {
          updateAudioStream(bank);
          temp_v1 = (*((volatile u8 *) (((u8 *) (&gDataBankReady)) + bankByteOffset))) & 0xFF;
          if (temp_v1 == stateLoading)
          {
            goto state2;
          }
          if (temp_v1 < 3)
          {
            if (temp_v1 == 1)
            {
              goto state1;
            }
            goto advance;
          }
          if (temp_v1 == 3)
          {
            goto state3;
          }
          goto advance;
          do
          {
            state1:
            if (((s8) (*bankStatusCursor)) == stateLoading)
            {
              temp_v1_2 = *var_s4; playbackRate = (((f32) (*((u16 *) (((u8 *) (&gDataBankBaseRate)) + bankByteOffset)))) * 160.0f) / ((f32) ((f64) ((u32) temp_v1_2)));
              *((s32 *) (((u8 *) (&gDataBankElapsedTicks)) + bankByteOffset)) = 0;
              do
              {
                *((volatile u8 *) (((u8 *) (&gDataBankReady)) + bankByteOffset)) = stateLoading;
                *((f32 *) (((u8 *) (&gDataBankPlaybackRate)) + bankByteOffset)) = playbackRate;
                advanceStreamStateToThree(bank);
                {
                  s32 arg0 = inline_fn(bankByteOffset);
                  s32 arg1 = *var_s3;
                  s32 arg2 = *((s32 *) (((u8 *) (&gDataBankSampleEnd)) + bankByteOffset));
                  s32 arg3 = *var_s4;
                  voiceId = startAudioVoice(arg0, arg1, arg2, arg3, (s32) (*inline_fn2(bankByteOffset)), (s32) (*((u8 *) (((u8 *) (&gDataBankValue2)) + bankByteOffset))), (s32) (*((u8 *) (((u8 *) (&gDataBankValue3)) + bankByteOffset))), (s32) (*((u8 *) (((u8 *) (&gDataBankGain3)) + bankByteOffset))), &advanceDataBankByTicks, bankNum);
                }
              }
              while (0);
              *((s32 *) (((char *) bank) + 0x120C)) = voiceId;
              if (voiceId == (-1))
              {
                markDataBankSlotLoaded(bank);
                goto block_17;
              }
              goto block_23;
            }

          }
          while (0);
          goto block_23;
          state2:
          if (((s8) (*bankStatusCursor)) == 4)
          {
            *((volatile u8 *) (((u8 *) (&gDataBankReady)) + bankByteOffset)) = 3;
            *bankStateCursor = 4;
          }

          goto block_23;
          state3:
          temp_v0_2 = *bankStateCursor;

          if (temp_v0_2 == 0)
          {
            block_17:
            if (!(gAudioStreamMode & 1))
            {
              if (bankByteOffset)
              {
                gAudioFreeFn(*var_s3);
              }
              else
              {
                gAudioFreeFn(*var_s3);
              }
            }

            *((volatile u8 *) (((u8 *) (&gDataBankReady)) + bankByteOffset)) = 0; bankStateCursor += 0x1228;
          }
          else
          {
            if (temp_v0_2 == stateLoading)
            {
              releaseRingVoice(*var_s6);
              do
              {
                *var_s6 = -1;
              }
              while (0);
            }
            *((s8 *) (((char *) bank) + 0x1218)) = (s8) ((*bankStateCursor) - 1);
            goto block_23;
          }
        }
        while (0);
        goto advanced;
        advance:
        bankStateCursor += 0x1228;

        advanced:
        ;

        ;
        ;
        ;
        ;
        ;
        ;
      }
      else
      {
        block_23:
        bankStateCursor += 0x1228;

      }
      var_s6 = (s32 *) (((u8 *) var_s6) + 0x1228);
      var_s3 = (s32 *) (((u8 *) var_s3) + 0x1228);
      bankStatusCursor += 0x1228;
      var_s4 = (s32 *) (((u8 *) var_s4) + 0x1228);
      bankNum += 1;
      bankByteOffset += 0x1228;
    }
    while (bankNum < 2);
    osSendMesg(&gDataBankMsgQueue, 0, 0);
  }
}


