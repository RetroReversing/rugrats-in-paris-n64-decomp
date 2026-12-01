#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023E374 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029DC4 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091654 in TWINE (local match library) (matched), with its names changed by decompdecomp */
void func_8003BA70(u8, u16, u8, u8, s32);
extern unsigned char D_8006AEE4[];
extern unsigned char D_8006B40C[];
extern unsigned char D_8006BEA5[];
extern unsigned char D_8006BEA8[];
extern unsigned char D_8006BEC4[];
extern unsigned char D_8006BED2[];
extern unsigned char D_8006BED4[];
void func_8003E544(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 temp_a2_2;
  s32 __repair_phase_temp_a2_2;
  s32 __repair_phase_temp_a3;
  s32 originalKey = arg2;
  s32 var_v0;
  s32 __repair_phase_var_v0;
  s8 var_v1_2;
  u32 var_s0;
  u8 temp_a2;
  void *temp_s2;
  s32 scanOffset;
  var_s0 = 0;
  temp_a2_2 = arg2 & 0x7FFFFFFF;
  scanOffset = 0;
  do
  {
    if ((D_8006BEA5[scanOffset] == 0) && ((*((s32 *) (D_8006AEE4 + scanOffset))) == temp_a2_2))
    {
      arg2 = var_s0 | (arg2 & 0x80000000);
      goto found;
    }
    var_s0++;
    scanOffset += 0xFF8;
  }
  while (var_s0 < 8U);
  arg2 = -1;
  found:
  if (arg2 != (-1))
  {
    u32 firstSound = arg0 & 0xFF;
    if (arg2 >= 0)
    {
      unsigned char *cursor;
      var_s0 = (u32)arg2 << 9;
      var_s0 -= arg2;
      var_s0 <<= 3;
      func_8003BA70(firstSound, arg1 & 0xFFFF, *(D_8006BEA8 + var_s0), arg3 & 0xFF, originalKey);
      do
      {
 do { __repair_phase_temp_a2_2 = var_s0; cursor = D_8006B40C + __repair_phase_temp_a2_2; } while (0);
        temp_s2 = (void *) (cursor + 0x40);
      }
      while (0);
      do
      {
        temp_a2 = *cursor;
        if (temp_a2 != (*(D_8006BEA8 + __repair_phase_temp_a2_2)))
        {
          func_8003BA70(arg0 & 0xFF, arg1 & 0xFFFF, temp_a2, 0, 0);
        }
        cursor += 1;
      }
      while (((u32) cursor) < ((u32) temp_s2));
    }
    else
    {
      arg2 = arg2 & 0x7FFFFFFF;
      __repair_phase_temp_a3 = arg3 & 0xF;
      switch (__repair_phase_temp_a3)
      {
        case 0:
          *(D_8006BEC4 + (arg2 * 0xFF8)) = arg0;
          return;

        case 1:
          *((s32 *) (D_8006BED4 + (arg2 * 0xFF8))) = 0;
          return;

        case 2:
          var_v0 = arg2 * 0xFF8;
          *(D_8006BEC4 + var_v0) = arg0;
          var_v1_2 = (*(D_8006BED2 + var_v0)) | 8;
          *(D_8006BED2 + var_v0) = var_v1_2;
          break;

        case 3:
          __repair_phase_var_v0 = arg2 * 0xFF8;
          *(D_8006BEC4 + __repair_phase_var_v0) = arg0;
          var_v1_2 = (*(D_8006BED2 + __repair_phase_var_v0)) | 0x80;
          *(D_8006BED2 + __repair_phase_var_v0) = var_v1_2;
          break;

      }

    }
  }

}




