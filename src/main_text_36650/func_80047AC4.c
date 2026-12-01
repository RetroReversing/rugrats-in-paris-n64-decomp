#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80245504 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to seqExecArithmetic in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_80043D6C(void *arg0, s32 arg1);
typedef struct 
{
  s32 base;
  u32 pc;
  u8 pad[0x178];
  s16 regs[16];
} Seq;
typedef struct 
{
  u32 w0;
  u32 w1;
} Cmd;
s32 func_80043D6C();
s32 func_80043E34(void *, s32, s16);
extern s16 D_8011F91C[];
static __inline__ s32 readVar(Seq *seq, u8 indirect, u8 idx)
{
  s32 value;
  if (indirect)
  {
    value = func_80043D6C(seq, idx & 0xFF);
  }
  else
  {
    idx &= 0x1F;
    if (idx < 16)
    {
      value = seq->regs[idx];
    }
    else
    {
      value = D_8011F91C[idx];
    }
  }
  return value;
}
static __inline__ void writeVar(Seq *seq, u8 indirect, u8 idx, s16 v)
{
  if (indirect)
  {
    func_80043E34(seq, idx & 0xFF, v);
  }
  else
  {
    idx &= 0x1F;
    if (idx < 16)
    {
      seq->regs[idx] = v;
    }
    else
    {
      D_8011F91C[idx] = v;
    }
  }
}
/* Sequence VM arithmetic op (add/sub/mul/div; op 4 = add immediate): reads two operands, clamps the result to s16 and stores it in the destination variable. */
s32 func_80047AC4(Seq *seq, Cmd *cmd, u8 op)
{
  s32 lhs;
  s32 rhs;
  s32 result;
  lhs = readVar(seq, cmd->w0 >> 24, cmd->w1);
  if (op == 4)
  {
    rhs = cmd->w1 >> 8;
  }
  else
  {
    rhs = readVar(seq, (cmd->w1 >> 8) & 0xFF, cmd->w1 >> 16);
  }
  switch (op)
  {
    case 0:
    case 4:
      result = ((s16) lhs) + ((s16) rhs);
      break;
    case 1:
      result = ((s16) lhs) - ((s16) rhs);
      break;
    case 2:
      result = ((s16) lhs) * ((s16) rhs);
      break;
    case 3:
      if (((s16) rhs) != 0)
        result = ((s16) lhs) / ((s16) rhs);
      else
        result = 0;
      break;
  }
  {
    u32 dstIndirect = cmd->w0 >> 8;
    u32 dstIdx = cmd->w0 >> 16;
    s16 v;
  if (result >= -0x8000)
  {
    v = 0x7FFF;
    if (result <= 0x7FFF)
      v = result;
  }
  else
    v = -0x8000;
    writeVar(seq, dstIndirect, dstIdx, v);
  }
  return 0;
}
