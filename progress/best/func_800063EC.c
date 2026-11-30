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

void * func_8001FDBC(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 func_80020540(s32); /* matched callee */
void func_80026690(s32); /* matched callee */
float func_8004B770(float); /* matched callee */
float func_8004C250(float); /* matched callee */
M2C_UNK func_80004DE4(void *);                      /* extern */
s32 func_80020578(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK D_8005A334;
extern f64 D_80063BC0;
extern f64 D_80063BC8;
extern s32 D_8011F7D8;

void func_800063EC(void *arg0, f32 arg1, s32 arg2) {
  s32 unset_v0;
  f32 temp_fs0;
  f32 temp_fs0_2;
  f32 temp_fs1;
  f32 temp_fs2;
  f32 temp_fv0;
  f32 temp_fv0_2;
  f32 var_fv0;
  f64 temp_fs3;
  f64 temp_fs4;
  f64 temp_fv0_3;
  s32 var_s1;
  u32 key;
  void *temp_v0;
  f32 repair_loop_scale;
  if (D_8011F7D8 & 4)
  {
    var_s1 = 0;
    if (arg2 != 0)
    {
      repair_loop_scale = 100.0f;
      temp_fs4 = D_80063BC0;
      temp_fs3 = D_80063BC8;
      key = arg2;
      do
      {
        do
        {
          do
          {
            temp_v0 = func_8001FDBC(0x1FF, 0x1F00002C, 0.0f, 0.0f, 0.0f, 0);
            M2C_FIELD(temp_v0, M2C_UNK **, 0xA0) = &D_8005A334;
            temp_fv0 = (f32) func_80020578(0x12C, 0x1F4) / repair_loop_scale;
            M2C_FIELD(temp_v0, f32 *, 0xE4) = temp_fv0;
            M2C_FIELD(temp_v0, f32 *, 0xE0) = temp_fv0;
            do
            {
              M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0);
            }
            while (0);
          }
          while (0);
          M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) M2C_FIELD(arg0, f32 *, 4);
          M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) M2C_FIELD(arg0, f32 *, 8);
          var_fv0 = (f32) ((f64) func_80020578(0x2D, 0x5A) * temp_fs4);
          if ((u32) (var_s1 & 0xFFFF) >= (u32) (key >> 1))
          {
            var_fv0 = -var_fv0;
          }
          temp_fs0 = arg1 + var_fv0;
          temp_fs1 = func_8004C250(temp_fs0);
          temp_fs2 = func_8004B770(temp_fs0);
          temp_fs0_2 = (f32) ((f64) func_80020578(0xA, 0x1E) * temp_fs3) / repair_loop_scale;
          M2C_FIELD(temp_v0, f32 *, 0xF4) = (f32) (temp_fs0_2 * temp_fs1);
          temp_fv0_2 = (f32) ((f64) func_80020578(0x23, 0x28) * temp_fs3) / repair_loop_scale;
          M2C_FIELD(temp_v0, f32 *, 0xFC) = (f32) (temp_fs0_2 * temp_fs2);
          M2C_FIELD(temp_v0, f32 *, 0xF8) = temp_fv0_2;
          temp_fv0_3 = (f64) func_80020540(0xA) * temp_fs4;
          var_s1 += 1;
          M2C_FIELD(temp_v0, M2C_UNK (**)(void *), 0x90) = func_80004DE4;
          M2C_FIELD(temp_v0, f32 *, 0x104) = -12.8f;
          M2C_FIELD(temp_v0, f32 *, 0xEC) = (f32) temp_fv0_3;
          func_80026690(0xC);
          M2C_FIELD(temp_v0, s32 *, 0x94) = (s32) unset_v0;
          *(s32 *)unset_v0 = 1;
          M2C_FIELD(unset_v0, s16 *, 2) = 0;
          M2C_FIELD(unset_v0, s16 *, 4) = 2;
          func_80004DE4(temp_v0);
        }
        while ((u32) (var_s1 & 0xFFFF) < key);
      }
      while (0);
    }
  }
}

