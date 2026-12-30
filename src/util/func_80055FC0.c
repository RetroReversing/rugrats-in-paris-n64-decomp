#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_800604E4 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80059DD0 in BRUNSWICKBOWLING (matched), with its names changed by decompdecomp */
/* Returns the last non-zero byte of a zero-terminated string, or 0 if the string is empty. Calls debugPortSendValue first. */
s32 debugPortSendValue();
inline static int isNonZeroByte(s8 value)
{
  return value != 0;
}

s32 func_80055FC0(u8 *text)
{
  u64 scratch;
  s32 lastChar;
  s8 ch;
  u8 *cursor;
  unsigned int firstByte;
  cursor = text;
  debugPortSendValue();
  lastChar = 0;
  firstByte = *cursor;
  if (isNonZeroByte(firstByte))
  {
    s8 nextByte;
    ch = firstByte;
    loop_goto_1:
    {
      lastChar = ch;
      cursor += 1;
      ch = *cursor;
    }

    nextByte = (s8) (*cursor);
    if (isNonZeroByte(nextByte))
    {
      goto loop_goto_1;
    }
  }
  return lastChar;
}

