#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to updateDataBankVoices in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_80040648(s32);
s32 updateAudioStream(void *);
s32 advanceStreamStateToThree(void *);
s32 func_80034418(void *);
s32 osRecvMesg(s32 *, s32, s32);
s32 osSendMesg(s32 *, s32, s32);
s32 func_8004038C(u8, s32, s32, s32, s32, s32, s32, s32, s32 *, s32);
extern f64 D_80066560;
extern u16 D_80068080;
extern u8 D_800680E1;
extern u8 D_800680E2;
extern u8 D_800680E3;
extern u8 D_800680E4;
extern s32 D_800680F4;
extern u8 D_800680F8;
extern u8 D_800680F9;
extern s32 D_800680FC;
extern f32 D_80068100;
extern s32 advanceDataBankByTicks;
extern s32 (*D_80085604)(s32);
extern volatile u8 D_800680E0;
extern u8 D_800607D0;
extern s32 D_80069350;
extern s32 D_8006934C;
extern u8 D_80066EE0;
inline static u8 inline_fn(s32 arg0)
{
  return *((u8 *) (((u8 *) (&D_800680E4)) + arg0));
}

inline static u8 *inline_fn2(s32 arg0)
{
  return (u8 *) (((u8 *) (&D_800680E1)) + arg0);
}

/* Per-frame update of both data banks: runs each active bank's streaming state machine (start voice, finish, free). */ void func_800335DC(void)
{
  f64 var_ft0;
  f32 playbackRate;
  s32 voiceId;
  s32 temp_v1;
  s32 temp_v1_2;
  s32 bankOffset;
  s32 bankIndex;
  s32 stateLoading;
  u8 *stateCursor;
  s32 *var_s3;
  s32 *var_s4;
  u8 *statusCursor;
  s32 *var_s6;
  u8 temp_v0_2;
  void *bank;
  if (D_800607D0 != 0)
  {
    osRecvMesg(&D_80069350, 0, 1);
    bankIndex = 0;
    stateLoading = 2;
    stateCursor = &D_800680F8;
    var_s6 = (s32 *) ((&D_800680F8) - 0xC);
    var_s3 = (s32 *) ((&D_800680F8) - 8);
    statusCursor = (&D_800680F8) + (-0x3B);
    var_s4 = (s32 *) ((&D_800680F8) - 0x10);
    bankOffset = 0;
    do
    {
      if ((*((volatile u8 *) (((u8 *) (&D_800680E0)) + bankOffset))) != 0)
      {
        bank = (&D_80066EE0) + bankOffset;
        do
        {
          updateAudioStream(bank);
          temp_v1 = (*((volatile u8 *) (((u8 *) (&D_800680E0)) + bankOffset))) & 0xFF;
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
            if (((s8) (*statusCursor)) == stateLoading)
            {
              temp_v1_2 = *var_s4; playbackRate = (((f32) (*((u16 *) (((u8 *) (&D_80068080)) + bankOffset)))) * 160.0f) / ((f32) ((f64) ((u32) temp_v1_2)));
              *((s32 *) (((u8 *) (&D_800680FC)) + bankOffset)) = 0;
              do
              {
                *((volatile u8 *) (((u8 *) (&D_800680E0)) + bankOffset)) = stateLoading;
                *((f32 *) (((u8 *) (&D_80068100)) + bankOffset)) = playbackRate;
                advanceStreamStateToThree(bank);
                {
                  s32 arg0 = inline_fn(bankOffset);
                  s32 arg1 = *var_s3;
                  s32 arg2 = *((s32 *) (((u8 *) (&D_800680F4)) + bankOffset));
                  s32 arg3 = *var_s4;
                  voiceId = func_8004038C(arg0, arg1, arg2, arg3, (s32) (*inline_fn2(bankOffset)), (s32) (*((u8 *) (((u8 *) (&D_800680E2)) + bankOffset))), (s32) (*((u8 *) (((u8 *) (&D_800680E3)) + bankOffset))), (s32) (*((u8 *) (((u8 *) (&D_800680F9)) + bankOffset))), &advanceDataBankByTicks, bankIndex);
                }
              }
              while (0);
              *((s32 *) (((char *) bank) + 0x120C)) = voiceId;
              if (voiceId == (-1))
              {
                func_80034418(bank);
                goto block_17;
              }
              goto block_23;
            }

          }
          while (0);
          goto block_23;
          state2:
          if (((s8) (*statusCursor)) == 4)
          {
            *((volatile u8 *) (((u8 *) (&D_800680E0)) + bankOffset)) = 3;
            *stateCursor = 4;
          }

          goto block_23;
          state3:
          temp_v0_2 = *stateCursor;

          if (temp_v0_2 == 0)
          {
            block_17:
            if (!(D_8006934C & 1))
            {
              if (bankOffset)
              {
                D_80085604(*var_s3);
              }
              else
              {
                D_80085604(*var_s3);
              }
            }

            *((volatile u8 *) (((u8 *) (&D_800680E0)) + bankOffset)) = 0; stateCursor += 0x1228;
          }
          else
          {
            if (temp_v0_2 == stateLoading)
            {
              func_80040648(*var_s6);
              do
              {
                *var_s6 = -1;
              }
              while (0);
            }
            *((s8 *) (((char *) bank) + 0x1218)) = (s8) ((*stateCursor) - 1);
            goto block_23;
          }
        }
        while (0);
        goto advanced;
        advance:
        stateCursor += 0x1228;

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
        stateCursor += 0x1228;

      }
      var_s6 = (s32 *) (((u8 *) var_s6) + 0x1228);
      var_s3 = (s32 *) (((u8 *) var_s3) + 0x1228);
      statusCursor += 0x1228;
      var_s4 = (s32 *) (((u8 *) var_s4) + 0x1228);
      bankIndex += 1;
      bankOffset += 0x1228;
    }
    while (bankIndex < 2);
    osSendMesg(&D_80069350, 0, 0);
  }
}


