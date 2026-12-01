#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_802452C0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80030B00 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A990 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_80042528();
void func_80043794();
s32 func_80046B98();
extern u8 D_800BCB84[];
extern u8 D_800BEBF0[];
inline static u8 chk(u8 *obj, s32 cur)
{
  u8 b4a;
  u8 b4b;
  u32 x;
  u32 y;
  if (cur == (-1))
    return 0;
  b4a = obj[0x4A];
  if (b4a == 0xFF)
    return 0;
  b4b = obj[0x4B];
  y = cur;
  cur = 0;
  cur = y;
  if (b4b == 0xFF)
  {
    if (D_800BEBF0[(u8)y] != (u8)y)
      return 0;
    return 1;
  }
  else
  {
    u8 *t = D_800BCB84;
    u32 off = b4b << 4;
    u8 *row = t + off;
    x = row[b4a];
    if (x == (u8)y)
      return 1;
    return 0;
  }
}

inline static s32 inline_fn(u32 arg0)
{
  return (s32) (arg0 & 0xFF);
}

s32 func_80047880(u8 *obj, u8 *p)
{
  volatile u64 pad;
  u16 hi;
  u16 lo;
  s32 pitch;
  s32 r;
  s32 cur;
  if (p[6] == 0)
  {
    u32 w = *((u32 *) p);
    lo = (u16)(w >> 8);
    hi = (u16)(w >> 24);
    if ((u8)hi < (u8)lo)
    {
      u16 tmp = lo;
      lo = hi; hi = tmp;
    }
  }
  else
  {
    u32 t = *((u16 *) (obj + 0x50));
    s32 a = t + p[0];
    unsigned short d = (unsigned short) (t - p[2]);
    if (((s16) d) >= 0)
    {
      lo = 0x7F;
      if (((s16) d) < 0x80)
      {
        lo = d;
      }
    }
    else
    {
      lo = 0;
    }
    if (((s16) a) >= 0)
    {
      hi = 0x7F;
      if (((s16) a) < 0x80)
      {
        hi = a;
      }
    }
    else
    {
      hi = 0;
    }
  }
  if (p[7] != 0)
  {
    u32 x = func_80042528() & 0xFFFF;
    pitch = (x % 201) - 100;
  }
  else
  {
    pitch = p[1];
  }
  r = func_80042528();
  r = (u16)r % ((((s32) (hi & 0xFF)) - inline_fn(lo)) + 1);
  *((s32 *) (p + 4)) = 0;
  {
    u32 q = ((inline_fn(lo) + r) << 8) | 0x19;
    *((s32 *) p) = ((pitch & 0xFF) << 16) | q;
  }
  cur = *((s32 *) (obj + 0x60));
  *((s16 *) (obj + 0x50)) = p[2] & 0x7F;
  obj[0xC0] = *((u16 *) p);
  if (chk(obj, cur))
  {
    func_80043794(obj[0x4A], obj[0x4B], obj[0x51]);
  }
  *((s32 *) p) = 4;
  func_80046B98(obj, p);
  return 0;
}


