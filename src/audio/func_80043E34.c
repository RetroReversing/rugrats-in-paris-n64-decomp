#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80242F64 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D0B4 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096F44 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 storeMidiControllerValue(s32, u8, u8, s32);
inline static int inline_fn(s32 arg0, int arg1)
{
  return arg0 & arg1;
}

/* Writes an indirect sequence variable: maps the command to a MIDI controller number, clamps the 16-bit value to 0..0x3FFF, and sends it as a controller change unless the mapped id is 0xA0 or 0xA1. */ void func_80043E34(void *arg0, s32 arg1, s32 arg2)
{
  s16 var_a2;
  s32 temp_v0;
  s32 temp_v1;
  s32 var_v1;
  u8 temp_a1;
  {
    s32 original = arg2;
    s32 narrowed;
    if (var_v1)
    {
      arg2 = (s32) (((u32) arg2) << 16);
      narrowed = arg2 >> 16;
    }
    else
    {
      arg2 = (s32) (((u32) arg2) << 16);
      narrowed = arg2 >> 16;
    }
    if (narrowed >= 0)
    {
      arg2 = original;
      if (narrowed >= 0x4000)
      {
        arg2 = 0x3FFF;
      }
    }
    else
    {
      arg2 = 0;
    }
    var_a2 = arg2;
  }
  temp_v0 = inline_fn(arg1, 0xFF);
  var_v1 = arg1;
  switch (temp_v0)
  {
    case 0x80:
      var_v1 = 0x80;
      break;

    case 0x81:
      var_v1 = 0x82;
      break;

    case 0x82:
      var_v1 = 0xA0;
      break;

    case 0x83:
      var_v1 = 0xA1;
      break;

    case 0x84:
      var_v1 = 0x83;
      break;

    case 0x85:
      var_v1 = 0x84;
      break;

  }

  if ((inline_fn((int) var_v1, 0xFF) >= 0xA2) || ((temp_v1 = var_v1 & 0xFF) < 0xA0))
  {
    temp_a1 = *((u8 *) (((char *) arg0) + 0x4A));
    if (temp_a1 != 0xFF)
    {
      storeMidiControllerValue(arg1 & 0xFF, temp_a1, *((u8 *) (((char *) arg0) + 0x4B)), inline_fn(var_a2, 0xFFFF));
    }
  }
}


