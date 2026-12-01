#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_802387B8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to initAudioSystem in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 initAudioMixer(s32 *, s32, s32, s32);
unsigned int func_80038F7C();
s32 osAiSetFrequency(s32);
s32 osCreateMesgQueue(s32 *, s32 *, s32);
s32 osCreateThread(s32 *, s32, s32 *, s32, s32, s32);
s32 osSetEventMesg(s32, s32 *, s8 *);
s32 osStartThread(s32 *);
extern s32 D_800693B0;
extern s32 D_80069560;
extern s32 D_80069564;
extern s32 D_8006957C;
extern s8 D_8006958C;
extern s32 D_800695F4;
extern s8 D_800695F8;
extern s32 (*D_80085600)(s32, s32);
extern s8 D_800BCCA0;
extern s32 audioSilenceThread;
/* Sets up audio: registers the AI event message, sets the sample rate, starts the silence thread, then initializes the mixer with a mode chosen from flag bits 16-19. */ s32 func_80038988(s32 *sampleRate, u16 param1, u16 param2, u32 flags)
{
  s32 actualRate;
  s32 stack;
  u8 mode;
  s8 *eventMsg = &D_8006958C;
  D_800695F8 = 0;
  func_80038F7C();
  D_800BCCA0 = (flags >> 0x14) & 1;
  *eventMsg = 1;
  osCreateMesgQueue((s32 *) (((u32) (&D_800695F4)) - 0x90), &D_8006957C, 4);
  osSetEventMesg(6, &D_80069564, eventMsg);
  actualRate = osAiSetFrequency(*sampleRate);
  D_800695F4 = actualRate;
  *sampleRate = actualRate;
  stack = D_80085600(0x400, 0x80);
  D_80069560 = stack;
  osCreateThread(&D_800693B0, 0, &audioSilenceThread, 0, stack + 0x400, 0x7A);
  osStartThread((s32 *) (((u32) (&D_800695F8)) - 0x248));
  if (flags & 0x10000) mode = 2;
  else if (flags & 0x20000) mode = 3;
  else if (flags & 0x40000) mode = 4;
  else if (flags & 0x80000) mode = 0;
  else mode = 1;
  initAudioMixer(sampleRate, param1 & 0xFFFF, param2 & 0xFFFF, mode);
  return 0;
}

