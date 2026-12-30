#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern s32 gSilenceThreadObj;
extern s32 gSilenceThreadStack;
extern s32 gAudioMsgBuf;
extern s8 gAudioAiEventPayload;
s32 initAudioMixer(s32 *, s32, s32, s32);
unsigned int initAudioSyncQueue();
s32 osAiSetFrequency(s32);
s32 osCreateMesgQueue(s32 *, s32 *, s32);
s32 osCreateThread(s32 *, s32, s32 *, s32, s32, s32);
s32 osSetEventMesg(s32, s32 *, s8 *);
s32 osStartThread(s32 *);
extern s32 D_800693B0;
extern s32 D_80069560;
extern s32 gAudioMsgQueue;
extern s32 D_8006957C;
extern s8 D_8006958C;
extern s32 gAudioOutputRateHz;
extern s8 gAudioHaltFlag;
extern s32 (*gAudioAlloc)(s32, s32);
extern s8 gAudioHighRate;
extern s32 audioSilenceThread;
/* Brings up audio: registers the AI event message, sets the output rate, starts the silence thread, then initializes the mixer with a mode picked from flag bits 16-19. */
s32 func_80038988(s32 *sampleRate, u16 param1, u16 param2, u32 flags)
{
  s32 actualRate;
  s32 stack;
  u8 mode;
  s8 *eventMsg = &gAudioAiEventPayload;
  gAudioHaltFlag = 0;
  initAudioSyncQueue();
  gAudioHighRate = (flags >> 0x14) & 1;
  *eventMsg = 1;
  osCreateMesgQueue((s32 *) (((u32) (&gAudioOutputRateHz)) - 0x90), &gAudioMsgBuf, 4);
  osSetEventMesg(6, &gAudioMsgQueue, eventMsg);
  actualRate = osAiSetFrequency(*sampleRate);
  gAudioOutputRateHz = actualRate;
  *sampleRate = actualRate;
  stack = gAudioAlloc(0x400, 0x80);
  gSilenceThreadStack = stack;
  osCreateThread(&gSilenceThreadObj, 0, &audioSilenceThread, 0, stack + 0x400, 0x7A);
  osStartThread((s32 *) (((u32) (&gAudioHaltFlag)) - 0x248));
  if (flags & 0x10000) mode = 2;
  else if (flags & 0x20000) mode = 3;
  else if (flags & 0x40000) mode = 4;
  else if (flags & 0x80000) mode = 0;
  else mode = 1;
  initAudioMixer(sampleRate, param1 & 0xFFFF, param2 & 0xFFFF, mode);
  return 0;
}
