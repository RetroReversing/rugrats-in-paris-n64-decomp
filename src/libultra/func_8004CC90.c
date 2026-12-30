#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
u32 spGetStatus();

/* Reads SP_STATUS. If the task yielded (bit 0x80), copies the signal bit (bit 8)
 * into bit 0 of the task flags at +4 and clears bit 1. Returns the signal bit. */
s32 func_8004CC90(void *task)
{
  s32 signal;
  u32 status;
  status = spGetStatus();
  signal = status >> 8;
  signal = signal & 1;
  if (status & 0x80)
  {
    *((s32 *) (((s8 *) task) + 4)) = (s32) (((*((s32 *) (((s8 *) task) + 4))) | signal) & (~2));
  }
  return signal;
}
