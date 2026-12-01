#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023A558 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateVoices in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_8003D93C(s32);
s32 func_800390A0(s32);
s32 func_8003932C(s32);
s32 func_80039380(s32);
s32 func_800393B0(s32, s32);
s32 func_80039414(s32, s32, s32, s32, s32);
s32 func_800396B8();
s32 func_80039AC0(u32);
s32 func_80039B28(s32, s32);
s32 func_8003E318(s32, s32, s32);
s16 func_80042554(s32);
s32 func_8004381C(u8, u8, s32);
s32 func_80043BEC(s32 *);
s32 func_80043C0C(s32 *);
s32 func_80043C2C(s32 *);
s32 func_80043C4C(s32 *);
s32 func_80043C6C(s32 *);
s32 func_80043C8C(s32 *);
s32 func_80043CAC(s32 *);
s32 func_80043CCC(s32 *);
s32 func_80043CEC(s32 *);
s32 func_80047E84(s32 *);
s32 func_8003DBC4(s32);
extern s32 D_800BF200;
extern u8 D_800C0114;
extern s32 D_800C0760;
extern s32 D_800C0764;
extern s32 D_800C0768;
extern s32 D_800C076C;
extern s32 D_800C0770;
extern s32 D_800C0775;
extern s32 D_800C0778;
extern s32 D_800C077C;
extern s32 D_800C0780;
extern s32 D_800C0784;
extern s32 D_800C2360;
extern u8 D_8011FD44;
extern s32 D_8011BF18;
/* Per-tick update of all audio voices: advances LFOs and envelopes, computes pitch, volume and pan gains, then steps the global fade slots. */ void func_8003A728(s32 arg0)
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
  s32 temp_s3;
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
  s32 var_a3;
  s32 var_s0_4;
  s32 fadeOffset;
  s32 var_s2;
  s32 var_s3;
  s32 voiceIdx;
  s32 var_v1_2;
  s32 var_v1_3;
  u32 var_v1;
  u32 temp_a0_4;
  u32 temp_a1_3;
  u32 temp_s0;
  u32 var_s0_2;
  u32 temp_v0;
  u32 temp_v0_2;
  u32 temp_v0_5;
  u32 temp_v1;
  u32 temp_v1_2;
  u32 temp_v1_7;
  u32 var_a2;
  u32 var_s2_3;
  u8 temp_a0_2;
  u8 temp_a0_5;
  u8 temp_s4;
  u8 temp_v0_3;
  s32 temp_v1_12;
  u8 var_v0_2;
  void *lfoBase;
  u8 *voiceEnd;
  s32 count;
  s32 pad[2];
  voice = (u8 *) (&D_8011BF18);
  voiceIdx = 0;
  count = D_8011FD44;
  if (count > 0)
  {
    do
    {
      voiceEnd = voice + 0xC2;
      if ((*((s32 *) voice)) != 0)
      {
        func_80047E84((s32 *) voice);
        goto block_5;
      }
      if (func_800390A0(voiceIdx) & 0xFF)
      {
        block_5:
        if ((*((u8 *) (((char *) voiceEnd) + (-5)))) == 0)
        {
          var_s2 = 0;
          do
          {
            if ((*((u32 *) (((char *) ((char *) (voice) + var_s2 * 0xC)) + 0x16C))) != 0)
            {
              temp_v1 = (*((u32 *) (((char *) ((char *) (voice) + var_s2 * 0xC)) + 0x168))) + D_800C2360;
              *((u32 *) (((char *) ((char *) (voice) + var_s2 * 0xC)) + 0x168)) = temp_v1;
              *((s16 *) (((char *) ((char *) (voice) + var_s2 * 0xC)) + 0x170)) = func_80042554((((u32) ((temp_v1 % (*((u32 *) (((char *) ((char *) (voice) + var_s2 * 0xC)) + 0x16C)))) * 0x10)) / ((u32) ((*((u32 *) (((char *) ((char *) (voice) + var_s2 * 0xC)) + 0x16C))) >> 8))) & 0xFFFF);
            }
            var_s2 += 1;
          }
          while (var_s2 < 2);
          if ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & 0x4000)
          {
            temp_v0_2 = *((u32 *) (((char *) voiceEnd) + (-0x52)));
            temp_v1_2 = (*((u32 *) (((char *) voiceEnd) + (-0x56)))) + D_800C2360;
            *((u32 *) (((char *) voiceEnd) + (-0x56))) = temp_v1_2;
            *((s32 *) (((char *) voiceEnd) + (-0x4E))) = (s32) func_80042554((((u32) ((temp_v1_2 % temp_v0_2) * 0x10)) / ((u32) (temp_v0_2 >> 8))) & 0xFFFF);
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
          if (((*((u8 *) (((char *) voiceEnd) + (-0x78)))) != 0xFF) && (((u32) (func_80043CAC((s32 *) voice) & 0xFFFF)) >= 0x1F81U))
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
              if (((u32) (func_80043CCC((s32 *) voice) & 0xFFFF)) < 0x1F81U)
              {
                *((s32 *) (((char *) voiceEnd) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & (~0x800));
                func_8004381C(*((u8 *) (((char *) voiceEnd) + (-0x78))), *((u8 *) (((char *) voiceEnd) + (-0x77))), 0);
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
                    func_8004381C(temp_a0_2, *((u8 *) (((char *) voiceEnd) + (-0x77))), 1);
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
            func_8003932C(voiceIdx);
          }
          if ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & 0x80)
          {
            if (!((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & 0x40000000))
            {
              *((s32 *) (((char *) voiceEnd) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & (~0x90));
              func_80039380(voiceIdx);
            }
          }
          temp_a0_3 = *((s32 *) (((char *) voiceEnd) + (-0x9A)));
          if (temp_a0_3 != 0)
          {
            temp_v0_4 = temp_a0_3 - ((*((u16 *) (((char *) voiceEnd) + (-0x96)))) * D_800C2360);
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
            temp_v0_5 = (*((u32 *) (((char *) voiceEnd) + (-0x1A)))) - D_800C2360;
            *((s32 *) (((char *) voiceEnd) + (-0x8A))) = var_a0_2;
            *((u32 *) (((char *) voiceEnd) + (-0x1A))) = temp_v0_5;
            if (temp_v0_5 == 0)
            {
              *((s32 *) (((char *) voiceEnd) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & 0xFFFEFFFF);
              *((s32 *) (((char *) voiceEnd) + (-0x8A))) = (s32) (*((s32 *) (((char *) voiceEnd) + (-0x16))));
            }
          }
          temp_a1 = (*((u16 *) (((char *) voiceEnd) + (-0x72)))) << 0x10;
          var_s0_2 = temp_a1 + (((*((s8 *) (((char *) voiceEnd) + (-2)))) << 0x10) / 100);
          if ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & 0x40010)
          {
            if ((*((u8 *) (((char *) voiceEnd) + (-0x78)))) != 0xFF)
            {
              var_v1 = func_80043C4C((s32 *) voice) & 0xFFFF;
              *((u16 *) (((char *) voiceEnd) + (-0xA))) = var_v1;
              goto block_56;
            }
          }
          else
          {
            var_v1 = *((u16 *) (((char *) voiceEnd) + (-0xA)));
            block_56:
            if (var_v1 != 0x2000)
            {
              temp_v1_6 = var_v1 - 0x2000;
              if (temp_v1_6 < 0)
              {
                var_v0_2 = *((u8 *) (((char *) voiceEnd) + (-0x58)));
              }
              else
              {
                var_v0_2 = *((u8 *) (((char *) voiceEnd) + (-0x57)));
              }
              var_s0_2 += (var_v0_2 * temp_v1_6) * 8;
            }
          }
          temp_a1_2 = *((s32 *) (((char *) voiceEnd) + (-0x9E)));
          if (temp_a1_2 & 0x4000)
          {
            temp_s2 = ((*((u8 *) (((char *) voiceEnd) + (-0x4A)))) << 8) + (((*((u8 *) (((char *) voiceEnd) + (-0x49)))) << 8) / 100);
            if ((temp_a1_2 & 0x8000) && ((*((u8 *) (((char *) voiceEnd) + (-0x78)))) != 0xFF))
            {
              var_v1_2 = ((s32) ((*((s32 *) (((char *) voiceEnd) + (-0x4E)))) * (((u32) (func_80043C8C((s32 *) voice) & 0xFFFF)) >> 7))) >> 7;
            }
            else
            {
              var_v1_2 = *((s32 *) (((char *) voiceEnd) + (-0x4E)));
            }
            var_s0_2 += ((s32) (temp_s2 * var_v1_2)) >> 4;
          }
          var_a2 = var_s0_2;
          if ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & 0x800)
          {
            temp_a0_4 = ((u32) ((*((s32 *) (((char *) voiceEnd) + (-0x32)))) - (*((s32 *) (((char *) voiceEnd) + (-0x36)))))) >> 8;
            if (((s32) temp_a0_4) > 0)
            {
              temp_a1_3 = *((u32 *) (((char *) voiceEnd) + (-0x2E)));
              temp_v1_7 = temp_a1_3 + (((s32) (D_800C2360 * (((s32) (var_s0_2 - temp_a1_3)) >> 8))) / ((s32) temp_a0_4));
              *((u32 *) (((char *) voiceEnd) + (-0x2E))) = temp_v1_7;
              if (((temp_a1_3 < var_s0_2) && ((*((u32 *) (((char *) voiceEnd) + (-0x2E)))) < var_s0_2)) || ((var_s0_2 < temp_a1_3) && (var_s0_2 < (*((u32 *) (((char *) voiceEnd) + (-0x2E)))))))
              {
                var_a2 = *((u32 *) (((char *) voiceEnd) + (-0x2E)));
                *((s32 *) (((char *) voiceEnd) + (-0x36))) = (*((s32 *) (((char *) voiceEnd) + (-0x36)))) + D_800C2360;
              }
              else
              {
                *((s32 *) (((char *) voiceEnd) + (-0x36))) = *((s32 *) (((char *) voiceEnd) + (-0x32)));
              }
            }
          }
          var_s0_2 = var_a2;
          var_s2_3 = func_80039B28((var_s0_2 >> 0x10) & 0xFF, *((s32 *) (((char *) voiceEnd) + (-0x66)))) << 0x10;
          temp_s3 = var_s0_2 & 0xFFFF;
          if (temp_s3 != 0)
          {
            temp_s0 = var_s2_3 >> 0x10;
            var_s2_3 += ((func_80039AC0(temp_s0) & 0xFFFF) - temp_s0) * temp_s3;
          }
          var_s0_2 = var_s2_3 + ((*((s32 *) (((char *) voiceEnd) + (-0x82)))) + (*((s32 *) (((char *) voiceEnd) + (-0x7E)))));
          if ((*((u8 *) (((char *) voiceEnd) + (-0x78)))) != 0xFF)
          {
            var_s0_2 = ((u32) ((var_s0_2 >> 0x10) * (func_80043C6C((s32 *) voice) & 0xFFFF))) >> 0xD;
          }
          else
          {
            var_s0_2 = var_s0_2 >> 0x10;
          }
          func_800393B0(voiceIdx, var_s0_2 & 0xFFFF);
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
            temp_v0_6 = (*((u32 *) (((char *) voiceEnd) + (-0xE)))) - D_800C2360;
            *((s32 *) (((char *) voiceEnd) + (-0x92))) = var_a0_3;
            *((u32 *) (((char *) voiceEnd) + (-0xE))) = (u32) temp_v0_6;
            if (temp_v0_6 <= 0)
            {
              *((s32 *) (((char *) voiceEnd) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceEnd) + (-0x9E)))) & 0xFFFDFFFF);
              *((s32 *) (((char *) voiceEnd) + (-0x92))) = (s32) (*((s32 *) (((char *) voiceEnd) + (-0x3A))));
            }
          }
          temp_v1_9 = (*((u8 *) (((char *) voiceEnd) + (-4)))) * 0x28;
          var_s0_4 = *((s32 *) (((char *) voiceEnd) + (-0x92)));
          var_s0_4 = (var_s0_4 >> 7) * (*((s16 *) (((char *) (&D_800C0778)) + temp_v1_9)));
          var_s0_4 = (var_s0_4 >> 7) * (*((s16 *) (((char *) (&D_800C0760)) + temp_v1_9)));
          var_s2 = *((s32 *) (((char *) voiceEnd) + (-0x8A)));
          temp_s4 = *((u8 *) (((char *) voiceEnd) + (-0x78)));
          tsh0 = var_s0_4 >> 7;
          var_a0_4 = 0x348;
          if ((*((u8 *) (((char *) voiceEnd) + (-0x76)))) != 0)
          {
            var_a0_4 = 0x370;
          }
          temp_a0_5 = *((u8 *) (((char *) voiceEnd) + (-0x93)));
          var_s0_4 = tsh0 * (*((s16 *) (((char *) (&D_800C0760)) + var_a0_4)));
          if (temp_a0_5 != 0xFF)
          {
            var_s0_4 = (var_s0_4 >> 7) * (*((u8 *) (((char *) (&D_800BF200)) + temp_a0_5)));
          }
          if (D_800C0114 == 0)
          {
            if (temp_s4 != 0xFF)
            {
              var_s0_4 = (var_s0_4 >> 7) * (((u32) (func_80043BEC((s32 *) voice) & 0xFFFF)) >> 7);
              if (var_s2 != 0x800000)
              {
                var_s2 = var_s2 + (((((u32) (func_80043C0C((s32 *) voice) & 0xFFFF)) >> 7) - 0x40) << 0x10);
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
              var_s3 = (func_80043C2C((s32 *) voice) & 0xFFFF) << 9;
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
            if (temp_s4 != 0xFF)
            {
              var_s0_4 = (var_s0_4 >> 7) * (((u32) (func_80043BEC((s32 *) voice) & 0xFFFF)) >> 7);
            }
            var_s2 = 0x400000;
            var_s3 = 0;
          }
          if (temp_s4 != 0xFF)
          {
            var_a3 = ((s32) ((((u32) (func_80043CEC((s32 *) voice) & 0xFFFF)) >> 7) * var_s0_4)) >> 7;
            if (var_a3 > 0x7F0000)
            {
              var_a3 = 0x7F0000;
            }
            var_a3 = (var_a3 >> 7) * (*((u8 *) (((char *) voiceEnd) + (-0x29))));
            if (var_a3 > 0x7F0000)
            {
              var_a3 = 0x7F0000;
            }
            var_a3 = var_a3 + ((*((u8 *) (((char *) voiceEnd) + (-0x28)))) << 0x10);
            if (var_a3 > 0x7F0000)
            {
              var_a3 = 0x7F0000;
            }
          }
          else
          {
            var_a3 = 0;
          }
          *((s16 *) (((char *) voiceEnd) + 0)) = (s16) (var_s0_4 >> 8);
          func_80039414(voiceIdx, var_s0_4, var_s2, var_s3, var_a3);
        }

      }
      voiceIdx += 1;
      voice += 0x1A0;
    }
    while (voiceIdx < ((s32) D_8011FD44));
    voiceIdx = 0;
  }
  voiceIdx = 0;
  fadeOffset = 0;
  do
  {
    temp_v1_10 = *((s32 *) (((char *) (&D_800C076C)) + fadeOffset));
    if (temp_v1_10 != 0)
    {
      do
      {
        tsh = temp_v1_10 >> 8;
      }
      while (0);
      temp_v0_7 = (*((s32 *) (((char *) (&D_800C0764)) + fadeOffset))) - (tsh * (*((s32 *) (((char *) (&D_800C0768)) + fadeOffset))));
      *((s32 *) (((char *) (&D_800C0760)) + fadeOffset)) = temp_v0_7;
      if (temp_v0_7 < 0)
      {
        *((s32 *) (((char *) (&D_800C0760)) + fadeOffset)) = 0;
      }
      temp_v1_11 = (*((s32 *) (((char *) (&D_800C076C)) + fadeOffset))) - D_800C2360;
      *((s32 *) (((char *) (&D_800C076C)) + fadeOffset)) = temp_v1_11;
      if (temp_v1_11 <= 0)
      {
        temp_v0_7 = *((s32 *) (((char *) (&D_800C0764)) + fadeOffset));
        temp_v1_12 = *((u8 *) (((char *) (&D_800C0775)) + fadeOffset));
        *((s32 *) (((char *) (&D_800C076C)) + fadeOffset)) = 0;
        *((s32 *) (((char *) (&D_800C0760)) + fadeOffset)) = temp_v0_7;
        switch (temp_v1_12)
        {
          case 1:
            func_8003DBC4(*((s32 *) (((char *) (&D_800C0770)) + fadeOffset)));
            break;

          case 2:
            func_8003D93C(*((s32 *) (((char *) (&D_800C0770)) + fadeOffset)));
            break;

          case 3:
            func_8003E318(*((s32 *) (((char *) (&D_800C0770)) + fadeOffset)), 0, 0);
            break;

        }

      }
    }
    temp_v1_13 = *((s32 *) (((char *) (&D_800C0784)) + fadeOffset));
    if (temp_v1_13 != 0)
    {
      temp_v0_8 = (*((s32 *) (((char *) (&D_800C077C)) + fadeOffset))) - ((temp_v1_13 >> 8) * (*((s32 *) (((char *) (&D_800C0780)) + fadeOffset))));
      *((s32 *) (((char *) (&D_800C0778)) + fadeOffset)) = temp_v0_8;
      if (temp_v0_8 < 0)
      {
        *((s32 *) (((char *) (&D_800C0778)) + fadeOffset)) = 0;
      }
      temp_v1_14 = (*((s32 *) (((char *) (&D_800C0784)) + fadeOffset))) - D_800C2360;
      *((s32 *) (((char *) (&D_800C0784)) + fadeOffset)) = temp_v1_14;
      if (temp_v1_14 <= 0)
      {
        *((s32 *) (((char *) (&D_800C0784)) + fadeOffset)) = 0;
        *((s32 *) (((char *) (&D_800C0778)) + fadeOffset)) = *((s32 *) (((char *) (&D_800C077C)) + fadeOffset));
      }
    }
    voiceIdx += 1;
    fadeOffset = voiceIdx * 0x28;
  }
  while (voiceIdx < 0x20);
  func_800396B8();
}


