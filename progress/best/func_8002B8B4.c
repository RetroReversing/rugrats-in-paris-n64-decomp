/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_801177A0;
extern f32 D_80118AB0;

s32 func_8002B8B4(f32 arg0_in, f32 arg1, f32 arg2, f32 arg3) {
  f32 arg0;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft1;
    s32 var_v0;
  loop_goto_1:
  {
 arg0 = arg0_in;
  }
  if (0)
  {
      goto loop_goto_1;
  }
  arg0_in = 0;

    temp_fa1 = arg1 * arg0;
    do { temp_ft1 = arg3 * arg0; } while (0);
    var_v0 = 1;
    if (!(!((temp_fa1 + temp_ft1) < -D_80118AB0) && !(D_80118AB0 < (temp_fa1 - temp_ft1)))) {
        return var_v0;
    }
    do { do { temp_ft0 = arg2 * arg0; } while (0); } while (0);
    do { if (!(!((temp_ft0 + temp_ft1) < -D_801177A0))) {
        return 1;
    } } while (0);
    var_v0 = 1;
    if (!(!(D_801177A0 < (temp_ft0 - temp_ft1)))) {
        return var_v0;
    }
    var_v0 = 0;
    return var_v0;
}
