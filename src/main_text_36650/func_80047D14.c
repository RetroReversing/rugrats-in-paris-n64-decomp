#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 seqReadIndirectVar(void *arg0, s32 arg1);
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
s32 seqReadIndirectVar();
extern s16 gSeqGlobalVars[];
static __inline__ s32 getv(Seq *s, u8 sel, u8 idx)
{
  s32 value;
  if (sel)
  {
    value = seqReadIndirectVar(s, idx & 0xFF);
  }
  else
  {
    idx &= 0x1F;
    if (idx < 16)
    {
      value = s->regs[idx];
    }
    else
    {
      value = gSeqGlobalVars[idx];
    }
  }
  return value;
}
/* Sequence command: compares two variables (op 0 equal, 1 less-than), optionally inverts the result, and branches the sequence pc if true. */ s32 func_80047D14(Seq *seq, register Cmd *cmd, u8 compareOp)
{
  s32 lhsValue;
  s32 rhsValue;
  u8 condition;
  s32 one;
  volatile u32 frame[2];
  rhsValue = 0;
  lhsValue = getv(seq, (cmd->w0 >> 8) & 0xFF, cmd->w0 >> 16);
  do { rhsValue = getv(seq, cmd->w0 >> 24, cmd->w1); } while (0);
  one = 1;
  switch (compareOp)
  {
    case 0:
      if (seq || lhsValue)
    {
      do { do { condition = ((s16) rhsValue) == ((s16) lhsValue); } while (0); } while (0);
      break;
    }
    else
    {
      do { do { condition = ((s16) rhsValue) == ((s16) lhsValue); } while (0); } while (0);
      break;
    }

    case 1:
      condition = ((s16) lhsValue) < ((s16) rhsValue) + (one - 1);
      break;

  }

  {
    u8 invertCond;
    u32 branchTarget;
    invertCond = ((u8 *) cmd)[6];
    branchTarget = cmd->w1;
    if (invertCond)
    {
      condition = !condition;
    }
    if (condition)
    {
      do { do { do { seq->pc = seq->base + ((branchTarget >> 16) * 8); } while (0); } while (0); } while (0);
    }
  }
  return 0;
}
