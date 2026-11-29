/* Partial candidate from function #184683594964 in project #43; rechecked locally. */
s32 memcpy();
s32 func_80053D6C();
u8 *func_80053ECC();
s32 strcpy();
extern s8 D_80085594;
u8 *func_80054290(s32 arg0, s32 arg1, s32 arg2, u8 *arg3)
{
  s8 *__base_D_800A58F4;
  s32 sp18;
  s32 sp1C;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 var_s1;
  char *var_a1;
  char *var_s0;
  char *var_s0_2;
  do
  {
    var_a1 = func_80053ECC(arg0, arg1, arg2, &sp18, &sp1C);
  }
  while (0);
  var_s0 = arg3;
  if (sp1C != 0)
  {
    *arg3 = 0x2D;
    var_s0 = arg3 + 1;
  }
  if (sp18 == 0x7FFFFFFF)
  {
    strcpy(var_s0, var_a1);
    return arg3;
  }
  if (sp18 > 0)
  {
    if (sp18 < arg2)
    {
      var_s1 = arg2 - 1;
      if (var_s1 != (-1))
      {
        for (;;)
        {
          *((u8 *) var_s0) = *((u8 *) var_a1);
          do
          {
            var_a1 += 1;
          }
          while (0);
          var_s0 += 1;
          temp_v0 = sp18 - 1;
          sp18 = temp_v0;
          do
          {
            if (temp_v0 == 0)
            {
              *((u8 *) var_s0) = 0x2E;
              var_s0 += 1;
            }
          }
          while (0);
          var_s1 -= 1;
          if (var_s1 != (-1))
          {
            if (0)
            {
            }
            continue;
          }
          break;
        }

      }
      goto block_12;
    }
    if ((arg2 + 1) >= sp18)
    {
      memcpy(var_s0, var_a1, sp18);
      var_s0[arg2] = 0x30;
      __base_D_800A58F4 = &D_80085594;
      if ((*__base_D_800A58F4) == 0)
      {
        var_s0[sp18] = 0;
      }
      else
      {
        var_s0[sp18] = 0x2E;
        *((s8 *) (((char *) (&var_s0[sp18])) + 1)) = 0;
      }
    }
    else
    {
 do { { func_80053D6C(var_a1, arg2, sp18 - 1, var_s0); return arg3; } } while (0);
    }
  }
  else
    if (sp18 >= (-3))
  {
    *((u8 *) (((char *) var_s0) + 0)) = 0x30;
    *((s8 *) (((char *) var_s0) + 1)) = 0x2E;
    var_s0_2 = (var_s0 + 1) + 1;
    if (sp18 != 0)
    {
      do
      {
        *((u8 *) var_s0_2) = 0x30;
        var_s0_2 += 1;
        temp_v0_2 = sp18 + 1;
        sp18 = temp_v0_2;
      }
      while (temp_v0_2 != 0);
    }
    do
    {
      memcpy(var_s0_2, var_a1, arg2);
    }
    while (0);
    var_s0 = &var_s0_2[arg2];
    block_12:
    if ((*__base_D_800A58F4) == 0)
    {
      if ((*((s8 *) (((char *) var_s0) + (-1)))) == 0x30)
      {
        loop_1:
        {
          var_s0 -= 1;
        }

        if ((*((s8 *) (((char *) var_s0) + (-1)))) == 0x30)
        {
          goto loop_1;
        }
      }
      *(var_s0 - ((*((s8 *) (((char *) var_s0) + (-1)))) == 0x2E)) = 0;
    }
    else
    {
      *((u8 *) (((char *) var_s0) + 0)) = 0;
    }

  }
  else
  {
    block_30:
    func_80053D6C(var_a1, arg2, sp18 - 1, var_s0);

  }
  return arg3;
}
