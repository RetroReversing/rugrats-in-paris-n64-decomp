#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023B3A0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to setVoiceChainParam14 in TWINE (local match library) (matched), with its names changed by decompdecomp */
void func_80042970(u8, u8, u8, u8);
s32 func_800458A8(void);
extern char D_8011BF28[];
extern char D_8011BF3C[];
extern char D_8011BF78[];
extern unsigned char D_8011BF63[];
extern unsigned char D_8011BF6D[];
/* Writes a 14-bit value as high/low 7-bit parameters to every voice in a handle chain; returns -1 if the handle is stale or missing. */ s32 func_8003B570(s32 arg0, s32 value)
{
  s32 status = -1;
  s32 voiceHandle;
  s32 idx;
  s32 t;
  voiceHandle = func_800458A8();
  if (voiceHandle != -1)
  {
    while (voiceHandle != -1) {
    idx = voiceHandle & 0xff;
    arg0 = idx * 0x1a0;
    if ((*((s32 *) (D_8011BF78 + arg0))) != voiceHandle)
    {
      return status;
    }
    if ((*((s32 *) (D_8011BF3C + arg0))) & 2)
    {
      func_80042970(0x84, idx, D_8011BF6D[arg0], ((u32)(value & 0xffff)) >> 7);
      func_80042970(0x85, idx, D_8011BF6D[arg0], value & 0x7f);
    }
    else
    {
      func_80042970(0x84, idx, D_8011BF63[arg0], ((u32)(value & 0xffff)) >> 7);
      func_80042970(0x85, idx, D_8011BF63[arg0], value & 0x7f);
    }
    t = idx * 0x1a0;
    voiceHandle = *((s32 *) (D_8011BF28 + t));
    status = 0;
    }
  }
  return status;
}

