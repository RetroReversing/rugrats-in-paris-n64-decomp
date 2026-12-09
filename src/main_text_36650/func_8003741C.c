#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 updateAudioEnvelope();
s32 advanceLoopPosition();
s32 slotFindOrAlloc();
s32 lookupCachedBlocks();
f64 truncToU32Float();
s32 func_800607F0();
extern f64 sF64TwoPow31;
extern f64 sF64Scale65536;
extern f64 sF64TwoPow31Threshold;
extern u8 *gAudioFrameBase;
extern u16 *gAudioFrameIndex;
extern s32 gAudioCmdBufAligned;
extern s32 gAudioCmdWritePtr;
typedef struct Voice {
  u8 m0; u8 m1; u16 m2; u16 m4; u16 pad6; f64 m8; u8 pad10[8];
  s16 m18; s16 m1A; s16 m1C; s16 m1E; u8 pad20[12];
  s32 m2C; u32 m30; u32 m34; u32 m38; s32 m3C;
  s16 m40; s16 m42; s16 m44; s16 m46; u8 pad48[4]; f32 m4C;
  u8 pad50[13]; u8 m5D; u8 pad5E[2]; s8 m60;
} Voice;

typedef struct AudioCmd {
  s32 m0; s32 m4; s32 m8; s32 mC; s32 m10; s32 m14; s32 m18; s32 m1C;
  s16 m20; u16 m22; s32 m24; u8 pad28[4]; s16 m2C; s16 m2E; s32 m30; u8 pad34[4];
  s16 m38; s16 m3A; s8 m3C; s8 m3D; u8 m3E; u8 m3F;
  union { s32 w; struct { s16 m40; s16 m42; } h; } u40;
  s32 m44; s16 m48; s16 m4A; s16 m4C; s16 m4E;
} AudioCmd;

inline static u32 inline_fn(u32 *arg0)
{
  return arg0[0];
}

inline static int inline_fn2(u32 *arg0)
{
  return ((((u32) arg0[0]) >> 6) * 0x28) + 0x100;
}

static inline unsigned int repair_scaled_offset(unsigned int value)
{
  return ((value >> 6) * 40U) + 256U;
}

/* Builds one RSP audio mixer command for a voice: works out the sample window to DMA (handling loop wrap), sets volume ramps and pitch, appends the command to the frame list, and advances the voice's loop position. */
void func_8003741C(Voice *voice, s32 arg1, s8 pan)
{
  u32 window[6];
  u8 envState;
  s32 loopMode;
  f64 temp_fv0;
  register f64 temp_fv1_9;
  s32 var_a0_2;
  s16 wrapLen;
  s16 var_v0_2;
  s32 bufferPos;
  s32 temp_a3_3;
  s32 temp_a3_4;
  s32 temp_a3_5;
  register s32 temp_fv1_2;
  register s32 temp_a3_6;
  s32 temp_fv1;
  s32 temp_fv1_3;
  s32 temp_fv1_4;
  s32 temp_fv1_5;
  s32 var_v0;
  s32 temp_fv1_7;
  s32 temp_fv1_8;
  s32 windowLen;
  s32 lo5;
  s32 lo5b;
  s32 startPos;
  s32 var_a0;
  s32 temp_fv1_6;
  u16 *temp_v0;
  u16 temp_a3;
  register u32 endPos;
  u32 temp_a0_2;
  u32 temp_a2;
  u32 temp_a3_2;
  u32 temp_s0;
  u32 temp_v1_2;
  u8 temp_a0_3;
  u8 temp_s0_3;
  u8 temp_v1_3;
  u8 temp_v1_4;
  u16 var_s3;
  u16 var_s4;
  AudioCmd *cmd;
  u16 cmdCount;
  u16 *cmdList;
  s32 prevState = gAudioCmdBufAligned;
  cmdList = (u16 *) (gAudioFrameBase + ((*gAudioFrameIndex) * 0xA10));
  cmdCount = *cmdList;
  bufferPos = gAudioCmdWritePtr + 0x50;
  gAudioCmdWritePtr = bufferPos;
  cmd = (AudioCmd *) (((char *) cmdList) + (cmdCount * 0x50 + 0x10));
  gAudioCmdBufAligned = func_800607F0(prevState, bufferPos);
  windowLen = ((u32) (((voice->m4) * 0xC0) + 0xFFF)) >> 0xC;
  temp_fv0 = truncToU32Float(voice->m8);
  windowLen = windowLen + 6;
  if (!(sF64TwoPow31 <= temp_fv0))
  {
    startPos = (s32) temp_fv0;
  }
  else
  {
    startPos = (s32) (temp_fv0 - sF64TwoPow31); startPos |= 0x80000000;
  }
  endPos = ((*(volatile u32 *) &voice->m34)) + ((*(volatile u32 *) &voice->m38));
  temp_a3_2 = (*(volatile u32 *) &voice->m38);
  envState = 2;
  if ((temp_a3_2 != 0) && (((voice->m1) != 0) || ((voice->m3C) == 0)) && !(endPos < ((u32) startPos)))
  {
    if (endPos < ((u32) (startPos + windowLen)))
    {
      temp_v1_2 = voice->m34;
      temp_a0_2 = endPos - startPos;
      if (temp_v1_2 >= startPos)
      {
        window[0] = (u32) startPos;
        window[2] = ((voice->m34) - startPos) + (voice->m38);
        window[3] = 0;
        wrapLen = 0;
        loopMode = (voice->m34) - startPos;
      }
      else
      {
        temp_a2 = windowLen - temp_a0_2;
        if ((temp_a3_2 < temp_a2) || ((temp_a2 < ((u32) (startPos - temp_v1_2))) == 0))
        {
          window[0] = temp_v1_2;
          wrapLen = startPos - temp_v1_2;
          loopMode = 0;
          window[2] = voice->m38;
          window[3] = 0;
        }
        else
        {
          window[0] = startPos;
          window[2] = temp_a0_2;
          wrapLen = 0;
          loopMode = 0;
          window[1] = voice->m34;
          window[3] = temp_a2 - 6;
        }
      }
    }
    else
    {
      wrapLen = 0;
      loopMode = -1;
      window[0] = startPos;
      window[2] = windowLen - 6;
      window[3] = 0;
    }
  }
  else
  {
    if (((u32) (startPos + windowLen)) >= ((u32) (voice->m30)))
    {
      wrapLen = 0;
      window[0] = startPos;
      loopMode = -2;
      window[2] = ((voice->m30) - startPos) + 0x20;
      window[3] = 0;
      envState = 0;
    }
    else
    {
      wrapLen = 0;
      loopMode = -1;
      window[0] = startPos;
      window[2] = windowLen - 6;
      window[3] = 0;
    }
  }
  window[4] = window[2] + 6;
  if (window[3] != 0)
  {
    window[5] = window[3] + 6;
  }
  if ((voice->m2) & 1)
  {
    temp_v1_3 = voice->m5D;
    if (temp_v1_3 != 0)
    {
      if (temp_v1_3 == 3)
      {
        if (window[3] != 0)
        {
          var_s4 = (u8) (window[1] & 0x3F);
          lo5 = (var_s4 & 0x1F);
          lookupCachedBlocks(&cmd->m30, voice->m2C + repair_scaled_offset(window[1]), (((u32) (((((u32) ((window[5] + lo5) + 0x1F)) >> 5) + (var_s4 >> 5)) + 1)) >> 1) * 0x28, voice->m2C + 0x100);
          cmd->m3F = var_s4;
          var_s4 = lo5;
          cmd->m3D = (s8) (((u32) ((var_s4 + window[5]) + 0x1F)) >> 5);
        }
        else
        {
          cmd->m30 = 0;
          cmd->m3D = 0;
        }
        var_s3 = (u8) (window[0] & 0x3F);
        lookupCachedBlocks(&cmd->m24, voice->m2C + inline_fn2(window), (((u32) (((((u32) ((window[4] + (var_s3 & 0x1F)) + 0x1F)) >> 5) + (var_s3 >> 5)) + 1)) >> 1) * 0x28, voice->m2C + 0x100);
        cmd->u40.w = slotFindOrAlloc(voice->m2C);
        goto block_38;
      }
    }
    else
    {
      if (window[3] != 0)
      {
        temp_a3_5 = voice->m2C;
        var_s4 = (u8) (window[1] & 3);
        lookupCachedBlocks(&cmd->m30, temp_a3_5 + ((window[1] & 0xFFFC) * 2), (((var_s4 + window[5]) + 3) & 0xFFFC) * 2, temp_a3_5);
        cmd->u40.h.m42 = (s16) window[5];
        cmd->m3F = var_s4;
      }
      else
      {
        cmd->m30 = 0;
        cmd->u40.h.m42 = 0;
      }
      temp_a3_6 = voice->m2C;
      var_s3 = (u8) (window[0] & 3);
      lookupCachedBlocks(&cmd->m24, temp_a3_6 + ((window[0] & 0xFFFC) * 2), (((var_s3 + window[4]) + 3) & 0xFFFC) * 2, temp_a3_6);
      cmd->u40.h.m40 = (s16) window[4];
      cmd->m3C = 0;
      cmd->m3E = var_s3;
    }
  }
  else
  {
    temp_v1_4 = voice->m5D;
    if (temp_v1_4 != 0)
    {
      if (temp_v1_4 == 3)
      {
        if (!(window[3] == 0))
        {
          var_s4 = (u8) (window[1] & 0x3F);
          cmd->m30 = (s32) ((voice->m2C) + repair_scaled_offset(window[1]));
          lo5b = (var_s4 & 0x1F);
          cmd->m38 = (s16) ((((u32) (((((u32) ((window[5] + lo5b) + 0x1F)) >> 5) + (var_s4 >> 5)) + 1)) >> 1) * 0x28);
          cmd->m3A = 0;
          cmd->m3F = var_s4;
          var_s4 = lo5b;
          cmd->m3D = (s8) (((u32) ((var_s4 + window[5]) + 0x1F)) >> 5);
        }
        else
        {
          cmd->m30 = 0;
          cmd->m3D = 0;
        }
        var_s3 = (u8) (inline_fn(window) & 0x3F);
        cmd->m24 = (s32) ((voice->m2C) + inline_fn2(window));
        cmd->m2C = (s16) ((((u32) (((((u32) ((window[4] + (var_s3 & 0x1F)) + 0x1F)) >> 5) + (var_s3 >> 5)) + 1)) >> 1) * 0x28);
        cmd->m2E = 0;
        cmd->u40.w = (s32) (voice->m2C);
        block_38:
        cmd->m3E = var_s3;

        var_s3 = var_s3 & 0x1F;
        cmd->m3C = (s8) (((u32) ((var_s3 + window[4]) + 0x1F)) >> 5);
      }
    }
    else
    {
      if (window[3] != 0)
      {
        var_s4 = (u8) (window[1] & 3);
        cmd->m30 = (s32) ((voice->m2C) + ((window[1] & 0xFFFC) * 2));
        cmd->m38 = (s16) ((((var_s4 + window[5]) + 3) & 0xFFFC) * 2);
        cmd->m3A = 0;
        cmd->u40.h.m42 = (s16) window[5];
        cmd->m3F = var_s4;
      }
      else
      {
        cmd->m30 = 0;
        cmd->u40.h.m42 = 0;
      }
      cmd->m24 = (s32) ((voice->m2C) + ((inline_fn(window) & 0xFFFC) * 2));
      var_s3 = (u8) (inline_fn(window) & 3);
      cmd->m2C = (s16) ((((var_s3 + window[4]) + 3) & 0xFFFC) * 2);
      cmd->m2E = 0;
      cmd->u40.h.m40 = (s16) window[4];
      cmd->m3C = 0;
      cmd->m3E = var_s3;
    }
  }
  cmd->m4E = wrapLen;
  if (loopMode == (-1))
  {
    cmd->m48 = 0x4000;
  }
  else
  {
    if (loopMode == (-2))
    {
      cmd->m48 = (s16) (var_s3 + window[2]);
      var_v0_2 = (var_s3 + window[2]) - 0x20;
    }
    else
    {
      cmd->m48 = (s16) (var_s3 + window[2]);
      if ((cmd->m30) != 0)
      {
        var_v0_2 = (var_s4 + loopMode) | 0x8000;
      }
      else
      {
        var_v0_2 = var_s3 + loopMode;
      }
    }
    cmd->m4A = var_v0_2;
  }
  voice->m60 = pan;
  updateAudioEnvelope(voice, 0xC0, &envState);
  var_a0 = 0x2AAA0000;
  if ((voice->m0) == 1)
  {
    temp_fv1 = (s32) (((f32) (voice->m40)) * (voice->m4C));
    voice->m18 = (s16) temp_fv1;
    cmd->m0 = (s32) (temp_fv1 << 0x10);
    temp_fv1_2 = (s32) (((f32) (voice->m42)) * (voice->m4C));
    voice->m1A = (s16) temp_fv1_2;
    cmd->m4 = (s32) (temp_fv1_2 << 0x10);
    temp_fv1_3 = (s32) (((f32) (voice->m44)) * (voice->m4C));
    voice->m1C = (s16) temp_fv1_3;
    cmd->m8 = (s32) (temp_fv1_3 << 0x10);
    temp_fv1_4 = (s32) (((f32) (voice->m46)) * (voice->m4C));
    voice->m1E = (s16) temp_fv1_4;
    cmd->mC = (s32) (temp_fv1_4 << 0x10);
    cmd->m1C = 0;
    cmd->m18 = 0;
    cmd->m14 = 0;
    cmd->m10 = 0;
  }
  else
  {
    cmd->m0 = (s32) ((voice->m18) << 0x10);
    cmd->m4 = (s32) ((voice->m1A) << 0x10);
    cmd->m8 = (s32) ((voice->m1C) << 0x10);
    cmd->mC = (s32) ((voice->m1E) << 0x10);
    temp_fv1_5 = (s32) (((f32) (voice->m40)) * (voice->m4C));
    voice->m18 = (s16) temp_fv1_5;
    var_a0 = 0x2AAAAAAB;
    cmd->m10 = (s32) (((temp_fv1_5 << 0x10) - (cmd->m0)) / 192);
    temp_fv1_6 = (s32) (((f32) (voice->m42)) * (voice->m4C));
    voice->m1A = (s16) temp_fv1_6;
    cmd->m14 = (s32) (((temp_fv1_6 << 0x10) - (cmd->m4)) / 192);
    temp_fv1_7 = (s32) (((f32) (voice->m44)) * (voice->m4C));
    voice->m1C = (s16) temp_fv1_7;
    cmd->m18 = (s32) (((temp_fv1_7 << 0x10) - (cmd->m8)) / 192);
    temp_fv1_8 = (s32) (((f32) (voice->m46)) * (voice->m4C));
    voice->m1E = (s16) temp_fv1_8;
    cmd->m1C = (s32) (((temp_fv1_8 << 0x10) - (cmd->mC)) / 192);
  }
  cmd->m22 = (u16) (voice->m4);
  temp_fv1_9 = ((voice->m8) - truncToU32Float(voice->m8)) * sF64Scale65536;
  if (!(sF64TwoPow31Threshold <= temp_fv1_9))
  {
    var_a0_2 = (s32) temp_fv1_9;
    cmd->m20 = var_a0_2;
  }
  else
  {
    var_a0_2 = (s32) (temp_fv1_9 - sF64TwoPow31Threshold); var_a0_2 |= 0x80000000;
    cmd->m20 = var_a0_2;
  }
  cmd->m4C = (s16) (var_a0_2 + (((voice->m4) << 4) * window[4]));
  cmd->m44 = 0;
  (*(u16 *) (gAudioFrameBase + ((*gAudioFrameIndex) * 0xA10)))++;
  advanceLoopPosition(voice, 0xC0);
  voice->m0 = envState;
}
