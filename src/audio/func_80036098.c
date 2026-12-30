#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80235EC8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to setupAudioStream in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct 
{
  u16 rate;
  u16 lens[8];
  u8 vol[8];
  u8 count;
  u8 pan;
  u8 mode;
  u8 pad;
  s16 env[4];
} S891A8;
typedef struct 
{
  void *buf;
  s32 size;
  s16 count;
  s16 pan;
  s32 lens[8];
  s16 vol[10];
  s16 env[4];
} D891A8;
void bzero(void *, s32);
void osWritebackDCache(void *, s32);
void workerLockAcquire(void);
void workerLockRelease(void);
extern u32 gAudioOutputRateHz;
extern void *gAudioStream;
extern s32 gAudioStreamOffset;
extern void *gStreamBuffer;
extern void *(*gAudioAlloc)(s32, s32);
/* Builds an audio stream descriptor from the given params, scaling sample counts to the output rate, and publishes it as the current stream under the worker lock. */ /* Builds a 0x48-byte audio stream descriptor from params (sample counts scaled to the output rate, 192-aligned) and publishes it as the current stream under the worker lock. */ void func_80036098(S891A8 *params)
{
  u32 rate;
  u32 size;
  s32 bufBytes;
  D891A8 *streamDesc;
  u32 i;
  if (gStreamBuffer != NULL)
  {
    u32 scaledRate = params->rate * gAudioOutputRateHz;
    rate = scaledRate / 1000;
    rate = ((rate / 192) * 192) + 192;
    streamDesc = gAudioAlloc(0x48, 0);
    bufBytes = rate * 2;
    streamDesc->buf = gStreamBuffer;
    bzero(gStreamBuffer, bufBytes);
    osWritebackDCache(streamDesc->buf, bufBytes);
    streamDesc->size = rate;
    streamDesc->pan = params->pan << 8;
    streamDesc->count = params->count;
    for (i = 0; i < params->count; i++)
    {
      streamDesc->lens[i] = (rate = (short) (((gAudioOutputRateHz * params->lens[i]) / 1000) + 3)) & 0xFFFC;
      streamDesc->vol[i] = params->vol[i] << 8;
    }

    if (params->mode == 1)
    {
      for (i = 0; i < 4; i++)
      {
        streamDesc->env[i] = params->env[i];
      }

    }
    else
    {
      streamDesc->env[0] = 0;
      streamDesc->env[1] = 0;
      streamDesc->env[2] = 0;
      streamDesc->env[3] = 0x7FFF;
    }
    osWritebackDCache(streamDesc, 0x48);
    workerLockAcquire();
    gAudioStreamOffset = 0;
    gAudioStream = streamDesc;
    workerLockRelease();
  }
}


