#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80239E58 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to startSoundRegionVoices in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 retargetMatchingVoices(s32, s32, s32);
s32 func_80043860(s32, s32);
void *func_8004541C(u32, u16 *);
s32 func_800457C8(void *);
s32 func_80049310(u32, u16, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 D_8011BF2C[];
extern u8 D_8011BF28[];
extern u8 D_8011BF18[];
/* Starts a voice for each region of a sound whose key range contains the note, chaining the started voices together; returns the first voice handle or -1. */ s32 func_8003A028(u32 soundId, u16 flags, u8 note, int velocity, u8 volumeOffset, u8 group, u8 subGroup, u16 arg7, u16 arg8, u8 arg9)
{
  u16 regionTotal;
  u8 temp_a3;
  s32 temp_s0;
  s32 neg1;
  s32 neg2;
  s32 temp_s3;
  s32 temp_s4;
  s32 temp_s7;
  s32 temp_v0_2;
  s32 lastVoice;
  s32 regionIndex;
  s32 firstVoice;
  s32 var_t0;
  s32 var_v0;
  s32 var_v0_2;
  s32 var_v1;
  s32 var_v1_2;
  u16 temp_v0;
  u32 temp_fp;
  u8 temp_v1_2;
  void *phase_ptr;
  s32 regionCount;
  s32 phase_val;
  u8 b5;
  s32 pan_ok;
  void *region;
  firstVoice = -1;
  neg1 = -1;
  neg2 = -1;
  phase_ptr = func_8004541C(soundId >> 0x10, &regionTotal);
  if ((phase_ptr != NULL) && ((regionIndex = 0, (s32) (regionCount = regionTotal) > 0)))
  {
    temp_fp = note & 0x7F;
    temp_s3 = group & 0xFF;
    temp_s4 = subGroup & 0xFF;
    temp_s7 = velocity & 0xFF;
    region = phase_ptr;
    loop_3:
    if ((((*((u16 *) (((char *) region) + 0))) != 0xFFFF) && (temp_fp >= ((u8) (*((u8 *) (((char *) region) + 2)))))) && (((u8) (*((u8 *) (((char *) region) + 3)))) >= temp_fp))
    {
do {
      var_v0_2 = temp_fp + (*((s8 *) (((char *) region) + 4)));
} while (0);
      var_v0_2 = (var_v0_2 < 0x80) ? (var_v0_2 & (((s32) (~var_v0_2)) >> 0x1F)) : 0x7F;
do {
do {
      if (((temp_s3 == 0xFF) || (!(func_80043860(temp_s3, temp_s4) & 0xFF))) || ((var_v0 = retargetMatchingVoices(var_v0_2 & 0x7F, temp_s3, temp_s4), var_v0 == neg1)))
      {
        var_v0 = -1;
      }
} while (0);
} while (0);
      if (var_v0 == neg2)
      {
        temp_v1_2 = *((u8 *) (((char *) region) + 8));
        var_t0 = 0x80;
        if (!(temp_v1_2 & 0x80))
        {
          var_t0 = temp_v1_2 - 0x40;
          var_t0 = volumeOffset + var_t0;
          if (var_t0 >= 0)
          {
            var_v1 = 0x7F;
            if (var_t0 < 0x80)
            {
              var_v1 = var_t0;
            }
          }
          else
          {
            var_v1 = 0;
          }
          var_t0 = var_v1;
        }
        b5 = (*((u8 *) (((char *) region) + 5)));
do {
        temp_a3 = (temp_s7 * b5)/127;
        temp_s0 = (soundId >> 8) & 0xFF;
        temp_s0 += (*((s16 *) (((char *) region) + 6)));
        pan_ok = temp_s0 < 0x100;
} while (0);
        if (pan_ok)
        {
          var_v1_2 = temp_s0 & (((s32) (~temp_s0)) >> 0x1F);
        }
        else
        {
          var_v1_2 = 0xFF;
        }
        temp_v0 = *((u16 *) (((char *) region) + 0));
        phase_val = soundId & 0xFF;
        phase_val |= var_v1_2 << 8;
        phase_val |= temp_v0 << 0x10;
        if (!(temp_v0 & 0xC000))
        {
          if (firstVoice == neg1)
          {
            lastVoice = func_80049310(phase_val, flags, (var_v0_2 | (note & 0x80)) & 0xFF, temp_a3, var_t0 & 0xFF, temp_s3, temp_s4, (s32) arg7, (s32) arg8, 0, (s32) arg9);
do {
            if (lastVoice != firstVoice)
            {
              firstVoice = func_800457C8(((lastVoice & 0xFF) * 0x1A0) + D_8011BF18);
            }
} while (0);
          }
          else
          {
do {
            temp_v0_2 = func_80049310(phase_val, flags, (var_v0_2 | (note & 0x80)) & 0xFF, temp_a3, var_t0 & 0xFF, temp_s3, temp_s4, (s32) arg7, (s32) arg8, 0, (s32) arg9);
} while (0);
do {
            if (temp_v0_2 != neg1)
            {
do {
              *((s32 *) (D_8011BF28 + ((lastVoice & 0xFF) * 0x1A0))) = temp_v0_2;
              *((s32 *) (D_8011BF28 + 4 + ((temp_v0_2 & 0xFF) * 0x1A0))) = lastVoice;
              lastVoice = temp_v0_2;
} while (0);
            }
} while (0);
          }
        }
        goto block_29;
      }
    }
    else
    {
      block_29:
do {
do {
      regionIndex += 1;

      region += 0xC;
      if (regionIndex >= ((s32) regionTotal))
      {
        goto block_30;
      }
      goto loop_3;
} while (0);
} while (0);
    }

  }
  else
  {
    block_30:
do {
    var_v0 = firstVoice;
} while (0);

  }
  return var_v0;
}



