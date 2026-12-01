#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80059DD0 in BRUNSWICKBOWLING (matched), with its names changed by decompdecomp */
s32 func_80056164();
inline static int inline_fn(s8 arg0)
{
  return arg0 != 0;
}

s32 func_80055FC0(u8 *arg0)
{
  u64 scratch;
  s32 var_a0;
  s8 var_v0;
  u8 *var_s0;
  unsigned int temp_v0;
  var_s0 = arg0;
  func_80056164();
  var_a0 = 0;
  temp_v0 = *var_s0;
  if (inline_fn(temp_v0))
  {
    s8 temp;
    var_v0 = temp_v0;
    loop_goto_1:
    {
      var_a0 = var_v0;
      var_s0 += 1;
      var_v0 = *var_s0;
    }

    temp = (s8) (*var_s0);
    if (inline_fn(temp))
    {
      goto loop_goto_1;
    }
  }
  return var_a0;
}


