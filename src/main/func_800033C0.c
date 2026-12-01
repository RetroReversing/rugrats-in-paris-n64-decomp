#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8001DC84(M2C_UNK);                     /* extern */
M2C_UNK func_8001FE4C(void *);                      /* extern */
void *func_800277D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK func_8000416C;

void func_800033C0(void *arg0) {
  u16 temp_v0;
  void *temp_a0;
  void *temp_v1;
  temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x94);
  if (M2C_FIELD(arg0, f32 *, 0xF8) < 0.0f)
  {
    M2C_FIELD(arg0, f32 *, 0x104) = -2.56f;
  }
  if (M2C_FIELD(arg0, f32 *, 0xA8) <= (M2C_FIELD(temp_a0, f32 *, 0)))
  {
    M2C_FIELD(arg0, f32 *, 0xA8) = (M2C_FIELD(temp_a0, f32 *, 0));
    M2C_FIELD(arg0, f32 *, 0xF4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xF8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xFC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xEC) = 0.0f;
    temp_v0 = M2C_FIELD(temp_a0, u16 *, 8) + 1;
    M2C_FIELD(temp_a0, u16 *, 8) = temp_v0;
    if ((u16) M2C_FIELD(temp_a0, u16 *, 0xA) < (u32) (temp_v0 & 0xFFFF))
    {
      if (M2C_FIELD(temp_a0, u16 *, 0xC) == 1)
      {
        func_8001DC84(0x5C);
        temp_v1 = M2C_FIELD(func_800277D0(&func_8000416C, 0, 0, 0xFA, 0x800, 0, 0), M2C_UNK **, 0x24);
        M2C_FIELD(temp_v1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
        M2C_FIELD(temp_v1, f32 *, 4) = -25.6f;
        M2C_FIELD(temp_v1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0xAC);
        M2C_FIELD(temp_v1, s32 *, 0x18) = 0x14;
        M2C_FIELD(temp_v1, s32 *, 0x1C) = 4;
        M2C_FIELD(temp_v1, f32 *, 0x14) = 0.0f;
        M2C_FIELD(temp_v1, s32 *, 0x20) = 0xA;
        M2C_FIELD(temp_v1, s32 *, 0x24) = 0x508050;
        M2C_FIELD(temp_v1, f32 *, 0xC) = 25.6f;
        M2C_FIELD(temp_v1, f32 *, 0x10) = 3.072f;
      }
      func_8001FE4C(arg0);
    }
  }
}


