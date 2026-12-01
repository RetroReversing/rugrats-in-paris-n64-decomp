#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80238544 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to initAudioMixer in TWINE (local match library) (matched), with its names changed by decompdecomp */
void audioInitVoices(u16, u32);
void audioSetupRateBuffer(u16, u32, u8);
extern const char D_80066610[];
extern f64 D_80066628;
extern s32 D_80069608;
extern s32 D_8006960C;
extern s32 D_80069650;
extern s32 D_80069658;
extern s32 D_8006965C;
extern u16 D_80069688;
extern s32 (*D_800855F0)(s32 *);
extern s32 D_80085650;
extern s32 D_800BFEB4;
extern s8 D_800BFEB8;
extern volatile char D_800BFEB9;
extern u8 D_800BFFBA[];
extern s32 D_8011BE70;
extern s32 D_8011FD84;
extern s32 updateAudioFrame;
extern s32 (*D_80085600)(s32, s32, s32);
extern s8 D_80069635;
inline static u32 *inline_fn(u32 *arg0)
{
  return arg0;
}

/* Initializes the audio mixer: voices, rate buffer, optional stream buffer, frame timing and the mixer version string copy. */
void func_80038714(u32 *sampleRatePtr, s32 maxVoices, s32 streamBufferMs, s32 rateBufferMode)
{
  f32 temp_fv1;
  f64 var_ft0;
  s32 streamSamples;
  s32 temp_a2_2;
  s32 temp_s0;
  s32 temp_v0;
  s32 __repair_temp_v0_1;
  s32 var_a1;
  s32 i;
  u32 rate;
  s32 first;
  s32 voiceCount;
  s32 var_v0;
  s32 var_v0_2;
  s32 framesPerTick;
  voiceCount = maxVoices;
  if (((u32) (voiceCount & 0xFFFF)) >= 0x21U)
  {
    voiceCount = 0x20;
  }
  D_80069635 = 0;
  temp_s0 = voiceCount & 0xFFFF;
  audioInitVoices(temp_s0, *inline_fn(sampleRatePtr));
  var_a1 = (u16) temp_s0;
  audioSetupRateBuffer(var_a1, *sampleRatePtr, rateBufferMode & 0xFF);
  temp_v0 = *sampleRatePtr;
  streamSamples = streamBufferMs & 0xFFFF;
  if (streamSamples != 0)
  {
    {s32 n; u32 s; u32 p; 
    streamSamples = ((u32) temp_v0 * streamSamples) / 1000;
    D_80069650 = 0;
    temp_v0 = (u32) streamSamples / 192;
    var_v0 = temp_v0 * 192;
    temp_v0 = (s32) D_80085600;
    s = var_v0 + 192;
    D_8006965C = s;
    D_80069658 = ((s32 (*)(s32, s32, s32)) temp_v0)(s * 2, 0, s);
    }
  }
  else
  {
    D_80069658 = 0;
  }
  D_80069688 = 0xFFFF;
  D_8011FD84 = 0;
  D_8011BE70 = 0;
  D_800855F0(&updateAudioFrame);
  __repair_temp_v0_1 = *sampleRatePtr;
  var_ft0 = (f64) __repair_temp_v0_1;
  if (__repair_temp_v0_1 < 0)
  {
    var_ft0 += D_80066628;
  }
  temp_fv1 = ((((f32) var_ft0) * 0.016666668f) * 0.0052083335f) + 0.5f;
  framesPerTick = (u32) temp_fv1;
  var_v0 = framesPerTick * 2;
  D_8006960C = framesPerTick;
  D_80069608 = framesPerTick;
  D_80085650 = (var_v0 + framesPerTick) << 6;
  rate = *sampleRatePtr;
  first = D_80066610[0];
  D_800BFEB9 = 0x10;
  D_800BFEB8 = 1;
  D_800BFEB4 = rate;
  /*__repair_loop_weight*/do { i = 0; } while (0);
  if (first != 0) {
    do {
      if (D_80069658) {
        D_800BFFBA[i & 0xFF] = (u8) D_80066610[i & 0xFF];
        i += 1;
      } else {
        D_800BFFBA[i & 0xFF] = (u8) D_80066610[i & 0xFF];
        i += 1;
      }
    } while (D_80066610[i & 0xFF] != 0);
  }
  D_800BFFBA[i & 0xFF] = 0;
}

