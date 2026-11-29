/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f64 D_80066368;

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
} Rec_func_800238E8_arg0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
} Rec_func_800238E8_arg1;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
} Rec_func_800238E8_arg2;

void func_800238E8(void *arg0, void *arg1, void *arg2) {
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs3_2;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_ft1;
    f32 temp_ft2_1;
    f32 temp_ft2_2;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_v0;
    f32 temp;

    { { temp_fa1 = (((Rec_func_800238E8_arg0 *) arg0)->m0); } }
    { { temp_ft1 = (((Rec_func_800238E8_arg0 *) arg0)->m8); } }
    temp_fs3 = (((Rec_func_800238E8_arg1 *) arg1)->m4);
    temp_fs1 = (((Rec_func_800238E8_arg1 *) arg1)->m0);
    temp_fs4 = (((Rec_func_800238E8_arg0 *) arg0)->mC);
    temp_v0 = (((Rec_func_800238E8_arg0 *) arg0)->m4);
    temp_ft2_1 = (temp_fa1 + temp_ft1) * (temp_fs1 + temp_fs3);
    temp_fs5 = (((Rec_func_800238E8_arg1 *) arg1)->mC);
    temp_fs2 = (((Rec_func_800238E8_arg1 *) arg1)->m8);
    
    (void)&temp_ft4;
    temp_ft4 = (temp_fa1 - temp_ft1) * (temp_fs1 - temp_fs3);
    temp_ft5 = (temp_fs4 + temp_v0) * (temp_fs5 - temp_fs2);
    temp_fa0 = (temp_fs4 - temp_v0) * (temp_fs5 + temp_fs2);
    temp_ft3 = temp_ft5 + temp_fa0;
    temp_fs3_2 = temp_fs3 - temp_fs2;
    temp_ft2_2 = temp_ft2_1 - temp_ft4;
    (((Rec_func_800238E8_arg2 *) arg2)->mC) = (f32) ((f64) ((temp_ft1 - temp_v0) * temp_fs3_2) + ((f64) ((-temp_ft2_2 - temp_ft4) + temp_ft3) / D_80066368));
    (((Rec_func_800238E8_arg2 *) arg2)->m0) = (f32) ((f64) ((temp_fs4 + temp_fa1) * (temp_fs5 + temp_fs1)) - ((f64) (temp_ft2_2 + temp_ft4 + temp_ft3) / D_80066368));
    (((Rec_func_800238E8_arg2 *) arg2)->m4) = (f32) (((temp_ft2_2 + (temp_ft5 - temp_fa0)) / 2.0f) - ((temp_fa1 - temp_fs4) * temp_fs3_2));
    (((Rec_func_800238E8_arg2 *) arg2)->m8) = (f32) ((((temp_ft2_2 - temp_ft5) + temp_fa0) / 2.0f) - ((temp_v0 + temp_ft1) * (temp_fs1 - temp_fs5)));
}
