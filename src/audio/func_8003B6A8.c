#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023B4D8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to setVoiceChainParam14Alt in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceChainParam14 in TWINE (matched), with its names changed by decompdecomp */
void voiceStoreParam(u8, u8, u8, u8);
s32 soundResolveHandle(void);
extern char gVoiceNextHandle[];
extern char gVoiceFlags[];
extern char gVoiceHandle[];
extern unsigned char gVoiceParamMain[];
extern unsigned char gVoiceParamAlt[];
/* Walks a chain of voices from the sound handle list and stores a 14-bit pitch on each as two 7-bit halves. Returns 0 if any voice was updated, -1 otherwise. */ /* Walks a chain of linked voices and stores a 14-bit value on each as two 7-bit halves (high then low). Returns 0 if any voice was updated, -1 otherwise. */ s32 func_8003B6A8(s32 unusedHandle, s32 pitch)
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
    unusedHandle = voiceIdx * 0x1a0;
    if ((*((s32 *) (gVoiceHandle + unusedHandle))) != handle)
    {
      return status;
    }
    if ((*((s32 *) (gVoiceFlags + unusedHandle))) & 2)
    {
      voiceStoreParam(128, voiceIdx, gVoiceParamAlt[unusedHandle], ((u32)(pitch & 0xffff)) >> 7);
      voiceStoreParam(129, voiceIdx, gVoiceParamAlt[unusedHandle], pitch & 0x7f);
    }
    else
    {
      voiceStoreParam(128, voiceIdx, gVoiceParamMain[unusedHandle], ((u32)(pitch & 0xffff)) >> 7);
      voiceStoreParam(129, voiceIdx, gVoiceParamMain[unusedHandle], pitch & 0x7f);
    }
    nextOffset = voiceIdx * 0x1a0;
    handle = *((s32 *) (gVoiceNextHandle + nextOffset));
    status = 0;
    }
  }
  return status;
}

