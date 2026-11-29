/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800230D0();                                /* extern */
extern f64 D_80066350;

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
} Rec_func_800234FC_arg0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    s32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    s32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
    s32 m38;
    f32 m3C;
} Rec_func_800234FC_arg1;

void func_800234FC(void *arg0, void *arg1) {
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs4;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft4;
    f32 temp_ft4_2;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    float temp;

    do { do { do { if (func_800230D0() & 0xFF) {
        temp_ft2 = (((Rec_func_800234FC_arg0 *) arg0)->m0);
        { temp = 2.0f * temp_ft2;
        temp_fs1 = temp;
        temp_ft3 = (((Rec_func_800234FC_arg0 *) arg0)->m4);
        temp_fa0 = temp_ft2 * temp_fs1;
        temp_ft4 = 2.0f * temp_ft3;
        temp_fv0 = (((Rec_func_800234FC_arg0 *) arg0)->m8);
        temp_fs0 = temp_ft2 * temp_ft4; temp_ft1 = 2.0f * temp_fv0;
        }
        temp_ft2 = temp_ft2 * temp_ft1;
        temp_fs4 = temp_ft3 * temp_ft4;
        temp_fv0 = temp_fv0 * temp_ft1;
        temp_fa1 = (((Rec_func_800234FC_arg0 *) arg0)->mC);
        temp_ft5 = temp_fa1 * temp_ft1;
        { temp_ft4 = temp_fa1 * temp_ft4;
        temp_ft1 = temp_ft3 * temp_ft1;
        temp_fs1 = temp_fa1 * temp_fs1;
        (((Rec_func_800234FC_arg1 *) arg1)->m30) = 0;
        (((Rec_func_800234FC_arg1 *) arg1)->m34) = 0;
        (((Rec_func_800234FC_arg1 *) arg1)->m38) = 0;
        (((Rec_func_800234FC_arg1 *) arg1)->mC) = 0; }
        (((Rec_func_800234FC_arg1 *) arg1)->m1C) = 0;
        (((Rec_func_800234FC_arg1 *) arg1)->m2C) = 0;
        (((Rec_func_800234FC_arg1 *) arg1)->m3C) = 1.0f;
        (((Rec_func_800234FC_arg1 *) arg1)->m10) = (f32) (temp_fs0 - temp_ft5);
        (((Rec_func_800234FC_arg1 *) arg1)->m0) = (f32) (D_80066350 - (f64) (temp_fs4 + temp_fv0));
        (((Rec_func_800234FC_arg1 *) arg1)->m20) = (f32) (temp_ft2 + temp_ft4);
        (((Rec_func_800234FC_arg1 *) arg1)->m24) = (f32) (temp_ft1 - temp_fs1);
        (((Rec_func_800234FC_arg1 *) arg1)->m8) = (f32) (temp_ft2 - temp_ft4);
        (((Rec_func_800234FC_arg1 *) arg1)->m4) = (f32) (temp_fs0 + temp_ft5);
        (((Rec_func_800234FC_arg1 *) arg1)->m14) = (f32) (D_80066350 - (f64) (temp_fa0 + temp_fv0));
        (((Rec_func_800234FC_arg1 *) arg1)->m18) = (f32) (temp_ft1 + temp_fs1);
        (((Rec_func_800234FC_arg1 *) arg1)->m28) = (f32) (D_80066350 - (f64) (temp_fa0 + temp_fs4));
    } } while (0); } while (0); } while (0);
}
