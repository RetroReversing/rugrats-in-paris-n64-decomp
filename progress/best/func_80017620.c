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

f32 func_8001873C(void *, void *, void *); /* matched callee */
f32 func_80024438(void *, void *); /* matched callee */
extern f64 D_80066070;

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
} Rec_func_80017620;

s32 func_80017620(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
  f32 temp_fa0;
  f32 temp_fa1;
  f32 temp_fs0;
  f32 temp_fs2;
  f32 temp_ft0;
  f32 temp_ft1;
  f32 temp_ft3;
  f32 temp_ft5;
  f32 temp_fv0;
  f32 temp_fv0_2;
  f32 var_fv0;
  s32 var_v0;
  s32 var_v0_2;
  s32 var_v0_3;
  s32 var_v1;
  s32 var_v1_2;
  void *temp;
  f32 temp2;
  temp_fs0 = func_8001873C(arg0, arg1, arg2);
  temp = arg0 + 0xC;
  temp_fv0 = func_8001873C(temp, arg1, arg2);
  var_v0_2 = 1;
  if (!(temp_fs0 < 0.0f))
  {
    var_v0_2 = 0;
  }
  var_v1 = 1;
  if (!(temp_fv0 < 0.0f))
  {
    var_v1 = 0;
  }
  if (!(var_v0_2 & var_v1))
  {
    var_v0_3 = 1;
    if (!(temp_fs0 > 0.0f))
    {
      var_v0_3 = 0;
    }
    var_v1_2 = 1;
    if (!(temp_fv0 > 0.0f))
    {
      var_v1_2 = 0;
    }
    var_v0 = 0;
    if (!(var_v0_3 & var_v1_2))
    {
    f32 temp_ft2;
      temp2 = ((Rec_func_80017620 *) arg0)->mC;
      do { do { do { do { temp_ft1 = (((Rec_func_80017620 *) arg0)->m0); } while (0); } while (0); } while (0); } while (0);
      temp_fs2 = temp2 - temp_ft1;
      temp_ft5 = (((Rec_func_80017620 *) arg1)->m0);
      temp_fa1 = (((Rec_func_80017620 *) arg1)->m4);
      (void)&temp_fa0;
      temp_fa0 = (((Rec_func_80017620 *) arg0)->m8);
      temp_ft3 = (((Rec_func_80017620 *) arg1)->m8);
      temp_ft2 = (temp_fs2 * temp_ft5) + (((((Rec_func_80017620 *) arg0)->m10) - ((((Rec_func_80017620 *) arg0)->m4))) * temp_fa1) + (((((Rec_func_80017620 *) arg0)->m14) - temp_fa0) * temp_ft3);
      if (temp_ft2 != 0.0f)
      {
        (void)&temp_ft0;
        temp_ft0 = ((((((Rec_func_80017620 *) arg2)->m0) - temp_ft1) * temp_ft5) + (((((Rec_func_80017620 *) arg2)->m4) - ((((Rec_func_80017620 *) arg0)->m4))) * temp_fa1) + (((((Rec_func_80017620 *) arg2)->m8) - temp_fa0) * temp_ft3)) / temp_ft2;
        if (!(D_80066070 < fabs((f64) temp_ft0)))
        {
          (((Rec_func_80017620 *) arg3)->m0) = (f32) ((temp_fs2 * temp_ft0) + temp_ft1);
          (((Rec_func_80017620 *) arg3)->m4) = (f32) ((((((Rec_func_80017620 *) arg0)->m10) - ((((Rec_func_80017620 *) arg0)->m4))) * temp_ft0) + ((((Rec_func_80017620 *) arg0)->m4)));
          (((Rec_func_80017620 *) arg3)->m8) = (f32) ((((((Rec_func_80017620 *) arg0)->m14) - ((f32)((((Rec_func_80017620 *) arg0)->m8)))) * temp_ft0) + ((f32)((((Rec_func_80017620 *) arg0)->m8))));
          if (temp_fs0 <= 0.0f)
          {
            f32 var_fv0_1;
            (((Rec_func_80017620 *) arg4)->m0) = (f32) ((((Rec_func_80017620 *) arg3)->m0) - (((Rec_func_80017620 *) arg0)->m0));
            (((Rec_func_80017620 *) arg4)->m4) = (f32) ((((Rec_func_80017620 *) arg3)->m4) - (((Rec_func_80017620 *) arg0)->m4));
            var_fv0_1 = (((Rec_func_80017620 *) arg3)->m8) - (((Rec_func_80017620 *) arg0)->m8);
            (((Rec_func_80017620 *) arg4)->m8) = var_fv0_1;
          }
          else
          {
            f32 var_fv0_2;
            (((Rec_func_80017620 *) arg4)->m0) = (f32) ((((Rec_func_80017620 *) arg3)->m0) - (((Rec_func_80017620 *) arg0)->mC));
            (((Rec_func_80017620 *) arg4)->m4) = (f32) ((((Rec_func_80017620 *) arg3)->m4) - (((Rec_func_80017620 *) arg0)->m10));
            var_fv0_2 = (((Rec_func_80017620 *) arg3)->m8) - (((Rec_func_80017620 *) arg0)->m14);
            (((Rec_func_80017620 *) arg4)->m8) = var_fv0_2;
          }
          temp_fv0_2 = func_80024438(arg4, arg1);
          (((Rec_func_80017620 *) arg4)->m0) = (f32) (temp_fv0_2 * (((Rec_func_80017620 *) arg1)->m0));
          (((Rec_func_80017620 *) arg4)->m4) = (f32) (temp_fv0_2 * (((Rec_func_80017620 *) arg1)->m4));
          var_v0 = 1;
          (((Rec_func_80017620 *) arg4)->m8) = (f32) (temp_fv0_2 * (((Rec_func_80017620 *) arg1)->m8));
        }
      }
    }
    return var_v0;
  }
  return 0;
}

