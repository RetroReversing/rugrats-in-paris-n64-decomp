/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

float func_8004B770(float); /* matched callee */
float func_8004C250(float); /* matched callee */
typedef struct {
    s32 m0;
    void *m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    char pad20[0x24];
    f32 m44;
    f32 m48;
    f32 m4C;
    f32 m50;
    f32 m54;
    f32 m58;
    f32 m5C;
} Rec_func_800012D0_arg0;
typedef struct {
    char pad0[0x68];
    f32 m68;
    f32 m6C;
    f32 m70;
    char pad74[0x4];
    f32 m78;
} Rec_func_800012D0_arg1;

void func_800012D0(void *arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8) {
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs1;
    f32 temp_fv0;

    (((Rec_func_800012D0_arg0 *) arg0)->m0) = 0;
    M2C_FIELD((((Rec_func_800012D0_arg0 *) arg0)->m4), f32 *, 0xC) = (f32) (((Rec_func_800012D0_arg1 *) arg1)->m68);
    M2C_FIELD((((Rec_func_800012D0_arg0 *) arg0)->m4), f32 *, 0x10) = (f32) ((((Rec_func_800012D0_arg1 *) arg1)->m6C) + arg6);
    (((Rec_func_800012D0_arg0 *) arg0)->m54) = arg6;
    M2C_FIELD((((Rec_func_800012D0_arg0 *) arg0)->m4), f32 *, 0x14) = (f32) (((Rec_func_800012D0_arg1 *) arg1)->m70);
    (((Rec_func_800012D0_arg0 *) arg0)->m18) = (f32) ((((Rec_func_800012D0_arg1 *) arg1)->m6C) + arg6);
    (((Rec_func_800012D0_arg0 *) arg0)->m44) = arg3;
    (((Rec_func_800012D0_arg0 *) arg0)->m14) = (f32) (((Rec_func_800012D0_arg1 *) arg1)->m68);
    (((Rec_func_800012D0_arg0 *) arg0)->m48) = arg2;
    do { do { (((Rec_func_800012D0_arg0 *) arg0)->m4C) = arg4;
    (((Rec_func_800012D0_arg0 *) arg0)->m50) = arg5; } while (0);
    (((Rec_func_800012D0_arg0 *) arg0)->m58) = arg7;
    (((Rec_func_800012D0_arg0 *) arg0)->m5C) = arg8;
    (((Rec_func_800012D0_arg0 *) arg0)->m1C) = (f32) (((Rec_func_800012D0_arg1 *) arg1)->m70);
    temp_fs0 = ((((Rec_func_800012D0_arg1 *) arg1)->m78));
    temp_fs0 += (((Rec_func_800012D0_arg0 *) arg0)->m44);
    do { temp_fs0_2 = func_8004B770(temp_fs0);
    temp_fv0 = func_8004C250(temp_fs0);
    temp_fs0_3 = arg2 * temp_fs0_2;
    M2C_FIELD((((Rec_func_800012D0_arg0 *) arg0)->m4), f32 *, 8) = (f32) (temp_fs0_3 + (((Rec_func_800012D0_arg1 *) arg1)->m70));
    temp_fs1 = arg2 * temp_fv0;
    M2C_FIELD((((Rec_func_800012D0_arg0 *) arg0)->m4), f32 *, 4) = (f32) ((((Rec_func_800012D0_arg1 *) arg1)->m6C) + arg4);
    M2C_FIELD((((Rec_func_800012D0_arg0 *) arg0)->m4), f32 *, 0) = (f32) (temp_fs1 + (((Rec_func_800012D0_arg1 *) arg1)->m68));
    (((Rec_func_800012D0_arg0 *) arg0)->m10) = (f32) (temp_fs0_3 + (((Rec_func_800012D0_arg1 *) arg1)->m70));
    (((Rec_func_800012D0_arg0 *) arg0)->mC) = (f32) ((((Rec_func_800012D0_arg1 *) arg1)->m6C) + arg4);
    (((Rec_func_800012D0_arg0 *) arg0)->m8) = (f32) (temp_fs1 + (((Rec_func_800012D0_arg1 *) arg1)->m68)); } while (0); } while (0);
}
