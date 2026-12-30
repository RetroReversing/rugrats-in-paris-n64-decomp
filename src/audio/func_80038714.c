#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#if defined(PORT) || defined(PORT_WASM)
/* identical to func_80238544 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to initAudioMixer in TWINE (local match library) (matched), with its names changed by decompdecomp */
void audioInitVoices(u16, u32);
void audioSetupRateBuffer(u16, u32, u8);
extern const char sRspMixerVersionString[];
extern f64 sF64TwoPow32MixerRateWrap;
extern s32 gAudioSeqTickCountdown;
extern s32 gAudioSeqTickPeriod;
extern s32 gAudioStream;
extern s32 gStreamBuffer;
extern s32 gStreamBufferSampleCount;
extern u16 gAudioRingMixIndex;
extern s32 (*gAudioAddUpdateCallbackFn)(s32 *);
extern s32 gSeqTempo;
extern s32 gAudioStateBlockData;
extern s8 gAudioMixerInitFlag;
extern volatile char gAudioMixerInitConfig;
extern u8 gRspMixerVersionBuf[];
extern s32 gDataBankUpdateFn;
extern s32 gDmaQueueReady;
extern s32 updateAudioFrame;
extern s32 (*gAudioAlloc)(s32, s32, s32);
extern s8 gAudioFlushPending;
inline static u32 *inline_fn(u32 *arg0)
{
  return arg0;
}

/* Initializes the audio mixer: voices, rate buffer, optional stream buffer, frame timing and the mixer version string copy. */
/* Initializes the audio mixer: voice table, rate buffer, optional stream buffer, per-frame block counts and the mixer version string copy. */ /* Initializes the audio mixer: voice table, rate buffer, optional stream buffer, per-frame block counts and the mixer version string copy. */ void func_80038714(s32 * sampleRatePtr, u16 maxVoices, u16 streamBufferMs, s32 rateBufferMode)
{
  f32 blocksPerTickF;
  f64 rateDouble;
  s32 streamSamples;
  s32 temp_a2_2;
  s32 voices;
  s32 scratch;
  s32 __repair_temp_v0_1;
  s32 voicesU16;
  s32 i;
  u32 rate;
  s32 firstChar;
  s32 voiceCount;
  s32 alignedSamples;
  s32 unusedV0;
  s32 blocksPerVideoFrame;
  voiceCount = maxVoices;
  if (((u32) (voiceCount & 0xFFFF)) >= 0x21U)
  {
    voiceCount = 0x20;
  }
  gAudioFlushPending = 0;
  voices = voiceCount & 0xFFFF;
  audioInitVoices(voices, *inline_fn(sampleRatePtr));
  voicesU16 = (u16) voices;
  audioSetupRateBuffer(voicesU16, *sampleRatePtr, rateBufferMode & 0xFF);
  scratch = *sampleRatePtr;
  streamSamples = streamBufferMs & 0xFFFF;
  if (streamSamples != 0)
  {
    {s32 n; u32 s; u32 p; 
    streamSamples = ((u32) scratch * streamSamples) / 1000;
    gAudioStream = 0;
    scratch = (u32) streamSamples / 192;
    alignedSamples = scratch * 192;
    scratch = (s32) gAudioAlloc;
    s = alignedSamples + 192;
    gStreamBufferSampleCount = s;
    gStreamBuffer = ((s32 (*)(s32, s32, s32)) scratch)(s * 2, 0, s);
    }
  }
  else
  {
    gStreamBuffer = 0;
  }
  gAudioRingMixIndex = 0xFFFF;
  gDmaQueueReady = 0;
  gDataBankUpdateFn = 0;
  gAudioAddUpdateCallbackFn(&updateAudioFrame);
  __repair_temp_v0_1 = *sampleRatePtr;
  rateDouble = (f64) __repair_temp_v0_1;
  if (__repair_temp_v0_1 < 0)
  {
    rateDouble += sF64TwoPow32MixerRateWrap;
  }
  blocksPerTickF = ((((f32) rateDouble) * 0.016666668f) * 0.0052083335f) + 0.5f;
  blocksPerVideoFrame = (u32) blocksPerTickF;
  alignedSamples = blocksPerVideoFrame * 2;
  gAudioSeqTickPeriod = blocksPerVideoFrame;
  gAudioSeqTickCountdown = blocksPerVideoFrame;
  gSeqTempo = (alignedSamples + blocksPerVideoFrame) << 6;
  rate = *sampleRatePtr;
  firstChar = sRspMixerVersionString[0];
  gAudioMixerInitConfig = 0x10;
  gAudioMixerInitFlag = 1;
  gAudioStateBlockData = rate;
  /*__repair_loop_weight*/do { i = 0; } while (0);
  if (firstChar != 0) {
    do {
      if (gStreamBuffer) {
        gRspMixerVersionBuf[i & 0xFF] = (u8) sRspMixerVersionString[i & 0xFF];
        i += 1;
      } else {
        gRspMixerVersionBuf[i & 0xFF] = (u8) sRspMixerVersionString[i & 0xFF];
        i += 1;
      }
    } while (sRspMixerVersionString[i & 0xFF] != 0);
  }
  gRspMixerVersionBuf[i & 0xFF] = 0;
}
#else
/* identical to func_80238544 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to initAudioMixer in TWINE (local match library) (matched), with its names changed by decompdecomp */
void audioInitVoices(u16, u32);
void audioSetupRateBuffer(u16, u32, u8);
extern const char sRspMixerVersionString[];
extern f64 sF64TwoPow32MixerRateWrap;
extern s32 gAudioSeqTickCountdown;
extern s32 gAudioSeqTickPeriod;
extern s32 gAudioStream;
extern s32 gStreamBuffer;
extern s32 gStreamBufferSampleCount;
extern u16 gAudioRingMixIndex;
extern s32 (*gAudioAddUpdateCallbackFn)(s32 *);
extern s32 gSeqTempo;
extern s32 gAudioStateBlockData;
extern s8 gAudioMixerInitFlag;
extern volatile char gAudioMixerInitConfig;
extern u8 gRspMixerVersionBuf[];
extern s32 gDataBankUpdateFn;
extern s32 gDmaQueueReady;
extern s32 updateAudioFrame;
extern s32 (*gAudioAlloc)(s32, s32, s32);
extern s8 gAudioFlushPending;
inline static u32 *inline_fn(u32 *arg0)
{
  return arg0;
}

/* Initializes the audio mixer: voices, rate buffer, optional stream buffer, frame timing and the mixer version string copy. */
/* Initializes the audio mixer: voice table, rate buffer, optional stream buffer, per-frame block counts and the mixer version string copy. */ /* Initializes the audio mixer: voice table, rate buffer, optional stream buffer, per-frame block counts and the mixer version string copy. */ void func_80038714(u32 *sampleRatePtr, s32 maxVoices, s32 streamBufferMs, s32 rateBufferMode)
{
  f32 blocksPerTickF;
  f64 rateDouble;
  s32 streamSamples;
  s32 temp_a2_2;
  s32 voices;
  s32 scratch;
  s32 __repair_temp_v0_1;
  s32 voicesU16;
  s32 i;
  u32 rate;
  s32 firstChar;
  s32 voiceCount;
  s32 alignedSamples;
  s32 unusedV0;
  s32 blocksPerVideoFrame;
  voiceCount = maxVoices;
  if (((u32) (voiceCount & 0xFFFF)) >= 0x21U)
  {
    voiceCount = 0x20;
  }
  gAudioFlushPending = 0;
  voices = voiceCount & 0xFFFF;
  audioInitVoices(voices, *inline_fn(sampleRatePtr));
  voicesU16 = (u16) voices;
  audioSetupRateBuffer(voicesU16, *sampleRatePtr, rateBufferMode & 0xFF);
  scratch = *sampleRatePtr;
  streamSamples = streamBufferMs & 0xFFFF;
  if (streamSamples != 0)
  {
    {s32 n; u32 s; u32 p; 
    streamSamples = ((u32) scratch * streamSamples) / 1000;
    gAudioStream = 0;
    scratch = (u32) streamSamples / 192;
    alignedSamples = scratch * 192;
    scratch = (s32) gAudioAlloc;
    s = alignedSamples + 192;
    gStreamBufferSampleCount = s;
    gStreamBuffer = ((s32 (*)(s32, s32, s32)) scratch)(s * 2, 0, s);
    }
  }
  else
  {
    gStreamBuffer = 0;
  }
  gAudioRingMixIndex = 0xFFFF;
  gDmaQueueReady = 0;
  gDataBankUpdateFn = 0;
  gAudioAddUpdateCallbackFn(&updateAudioFrame);
  __repair_temp_v0_1 = *sampleRatePtr;
  rateDouble = (f64) __repair_temp_v0_1;
  if (__repair_temp_v0_1 < 0)
  {
    rateDouble += sF64TwoPow32MixerRateWrap;
  }
  blocksPerTickF = ((((f32) rateDouble) * 0.016666668f) * 0.0052083335f) + 0.5f;
  blocksPerVideoFrame = (u32) blocksPerTickF;
  alignedSamples = blocksPerVideoFrame * 2;
  gAudioSeqTickPeriod = blocksPerVideoFrame;
  gAudioSeqTickCountdown = blocksPerVideoFrame;
  gSeqTempo = (alignedSamples + blocksPerVideoFrame) << 6;
  rate = *sampleRatePtr;
  firstChar = sRspMixerVersionString[0];
  gAudioMixerInitConfig = 0x10;
  gAudioMixerInitFlag = 1;
  gAudioStateBlockData = rate;
  /*__repair_loop_weight*/do { i = 0; } while (0);
  if (firstChar != 0) {
    do {
      if (gStreamBuffer) {
        gRspMixerVersionBuf[i & 0xFF] = (u8) sRspMixerVersionString[i & 0xFF];
        i += 1;
      } else {
        gRspMixerVersionBuf[i & 0xFF] = (u8) sRspMixerVersionString[i & 0xFF];
        i += 1;
      }
    } while (sRspMixerVersionString[i & 0xFF] != 0);
  }
  gRspMixerVersionBuf[i & 0xFF] = 0;
}
#endif
