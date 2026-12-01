#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023B4D8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to setVoiceChainParam14Alt in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceChainParam14 in TWINE (matched), with its names changed by decompdecomp */
void func_80042970(u8, u8, u8, u8);
s32 func_800458A8(void);
extern char D_8011BF28[];
extern char D_8011BF3C[];
extern char D_8011BF78[];
extern unsigned char D_8011BF63[];
extern unsigned char D_8011BF6D[];
/* Walks a chain of linked voices and stores a 14-bit value on each as two 7-bit halves (high then low). Returns 0 if any voice was updated, -1 otherwise. */ s32 func_8003B6A8(s32 byteOffset, s32 value)
{
  s32 status = -1;
  s32 voiceHandle;
  s32 voiceIndex;
  s32 nextOffset;
  voiceHandle = func_800458A8();
  if (voiceHandle != -1)
  {
    while (voiceHandle != -1) {
    voiceIndex = voiceHandle & 0xff;
    byteOffset = voiceIndex * 0x1a0;
    if ((*((s32 *) (D_8011BF78 + byteOffset))) != voiceHandle)
    {
      return status;
    }
    if ((*((s32 *) (D_8011BF3C + byteOffset))) & 2)
    {
      func_80042970(128, voiceIndex, D_8011BF6D[byteOffset], ((u32)(value & 0xffff)) >> 7);
      func_80042970(129, voiceIndex, D_8011BF6D[byteOffset], value & 0x7f);
    }
    else
    {
      func_80042970(128, voiceIndex, D_8011BF63[byteOffset], ((u32)(value & 0xffff)) >> 7);
      func_80042970(129, voiceIndex, D_8011BF63[byteOffset], value & 0x7f);
    }
    nextOffset = voiceIndex * 0x1a0;
    voiceHandle = *((s32 *) (D_8011BF28 + nextOffset));
    status = 0;
    }
  }
  return status;
}

