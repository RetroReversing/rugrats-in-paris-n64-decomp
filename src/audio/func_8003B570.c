#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023B3A0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to setVoiceChainParam14 in TWINE (local match library) (matched), with its names changed by decompdecomp */
void voiceStoreParam(u8, u8, u8, u8);
s32 soundResolveHandle(void);
extern char gVoiceNextHandle[];
extern char gVoiceFlags[];
extern char gVoiceHandle[];
extern unsigned char gVoiceParamMain[];
extern unsigned char gVoiceParamAlt[];
/* Writes a 14-bit pitch as high and low 7-bit controller values to every voice in a handle chain; returns -1 if the handle is stale or missing. */ /* Writes a 14-bit value as high/low 7-bit parameters to every voice in a handle chain; returns -1 if the handle is stale or missing. */ s32 func_8003B570(s32 voiceOffset, s32 pitch)
{
  s32 status = -1;
  s32 handle;
  s32 voiceIdx;
  s32 nextOffset;
  handle = soundResolveHandle();
  if (handle != -1)
  {
    while (handle != -1) {
    voiceIdx = handle & 0xff;
    voiceOffset = voiceIdx * 0x1a0;
    if ((*((s32 *) (gVoiceHandle + voiceOffset))) != handle)
    {
      return status;
    }
    if ((*((s32 *) (gVoiceFlags + voiceOffset))) & 2)
    {
      voiceStoreParam(0x84, voiceIdx, gVoiceParamAlt[voiceOffset], ((u32)(pitch & 0xffff)) >> 7);
      voiceStoreParam(0x85, voiceIdx, gVoiceParamAlt[voiceOffset], pitch & 0x7f);
    }
    else
    {
      voiceStoreParam(0x84, voiceIdx, gVoiceParamMain[voiceOffset], ((u32)(pitch & 0xffff)) >> 7);
      voiceStoreParam(0x85, voiceIdx, gVoiceParamMain[voiceOffset], pitch & 0x7f);
    }
    nextOffset = voiceIdx * 0x1a0;
    handle = *((s32 *) (gVoiceNextHandle + nextOffset));
    status = 0;
    }
  }
  return status;
}

