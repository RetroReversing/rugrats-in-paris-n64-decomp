/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -g, tried by autopilot */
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

/* a branch below leaves the function (its target is before or after what the project filed as this function): it is drafted as a return, so check where this function really starts and ends */
void *getChainLinkValue();
s32 getModelSkeleton();
s32 initTrackTiming(void *, f32, f32, s32); /* extern */
s32 linkEntryRecord();
void *newModelInstance();

typedef struct {
    char pad0[0x4];
    void *m4;
    s32 m8;
    char padC[0x18];
    s32 m24;
    char pad28[0x6];
    s16 m2E;
    char pad30[0x4];
    s16 m34;
    char pad36[0x2E];
    s32 m64;
    f32 m68;
    f32 m6C;
    f32 m70;
    char pad74[0x4];
    f32 m78;
    char pad7C[0x1C];
    f32 m98;
    char pad9C[0xF8];
    s32 m194;
    void *m198;
    s32 m19C;
    char pad1A0[0x8];
    f32 m1A8;
    f32 m1AC;
    f32 m1B0;
    f32 m1B4;
    f32 m1B8;
    f32 m1BC;
    char pad1C0[0x28];
    s32 m1E8;
    void *m1EC;
} Rec_func_80121D48_temp_s1;
typedef struct {
    char pad0[0x7824];
    s32 m7824;
} Rec_func_80121D48_unset_v1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    s32 m1C;
} Rec_func_80121D48_saved_reg_s4;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_80121D48_temp_v0_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x4];
    s32 mC;
    char pad10[0x14];
    void *m24;
} Rec_func_80121D48_temp_s3;
typedef struct {
    char pad0[0x14];
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
} Rec_func_80121D48_temp_v0;

s32 func_80121D48(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10) {
    s32 arg4;
    s32 arg5;
    s32 unset_v0;
    s32 unset_v1;
    s32 saved_reg_s4;
    f32 temp_f2;
    f32 var_a1;
    f32 var_a2;
    s32 temp_s5;
    void *temp_s1;
    void *temp_s3;
    void *temp_v0;
    void *temp_v0_2;

    temp_s1 = unset_v0;
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m64) = (s32) (((Rec_func_80121D48_unset_v1 *) unset_v1)->m7824);
    temp_v0 = getChainLinkValue(0x8011FD88, (((Rec_func_80121D48_saved_reg_s4 *) saved_reg_s4)->m8) + 1);
    temp_v0_2 = newModelInstance(temp_v0, 0, 0, 1);
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m4) = temp_v0_2;
    linkEntryRecord(0x800BCC68, 0, (((Rec_func_80121D48_temp_v0_2 *) temp_v0_2)->mC));
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m8) = getModelSkeleton(temp_v0);
    if ((((Rec_func_80121D48_saved_reg_s4 *) saved_reg_s4)->m8) == 6) {
        (((Rec_func_80121D48_temp_s1 *) temp_s1)->m24) = 7;
    } else {
        (((Rec_func_80121D48_temp_s1 *) temp_s1)->m24) = 0;
    }
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m2E) = 0x100;
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m194) = 4;
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m34) = 0;
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m198) = &arg10;
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m19C) = 0;
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m68) = (f32) (((Rec_func_80121D48_saved_reg_s4 *) saved_reg_s4)->mC);
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m6C) = (f32) (((Rec_func_80121D48_saved_reg_s4 *) saved_reg_s4)->m10);
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m70) = (f32) (((Rec_func_80121D48_saved_reg_s4 *) saved_reg_s4)->m14);
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m78) = (f32) (((Rec_func_80121D48_saved_reg_s4 *) saved_reg_s4)->m18);
    temp_s3 = M2C_FIELD(*(void **)0x80117824, s32 **, 0x24);
    temp_s5 = (((Rec_func_80121D48_saved_reg_s4 *) saved_reg_s4)->m0);
    (((Rec_func_80121D48_temp_s3 *) temp_s3)->m24) = temp_s1;
    (((Rec_func_80121D48_temp_s3 *) temp_s3)->mC) = 0;
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m1EC) = temp_s3;
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m98) = 1.0f;
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m1A8) = (f32) (((Rec_func_80121D48_temp_v0 *) temp_v0)->m14);
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m1AC) = (f32) (((Rec_func_80121D48_temp_v0 *) temp_v0)->m18);
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m1B0) = (f32) (((Rec_func_80121D48_temp_v0 *) temp_v0)->m1C);
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m1B4) = (f32) (((Rec_func_80121D48_temp_v0 *) temp_v0)->m20);
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m1B8) = (f32) (((Rec_func_80121D48_temp_v0 *) temp_v0)->m24);
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m1BC) = (f32) (((Rec_func_80121D48_temp_v0 *) temp_v0)->m28);
    (((Rec_func_80121D48_temp_s1 *) temp_s1)->m1E8) = (s32) (((Rec_func_80121D48_saved_reg_s4 *) saved_reg_s4)->m1C);
    if (temp_s5 == 1) {
        var_a1 = 1280.0f;
        var_a2 = 1.5707963f;
        arg4 = 0;
        arg5 = temp_s5;
    } else {
        temp_f2 = *(f32 *)(u8 *)0x8011F817;
        var_a1 = (temp_f2 * 76.8f) + 1280.0f;
        var_a2 = (temp_f2 * 0.06981317f) + 1.5707963f;
        arg4 = 0;
        arg5 = 1;
    }
    initTrackTiming(temp_s1, var_a1, var_a2, 0x1E);
    M2C_FIELD((((((Rec_func_80121D48_saved_reg_s4 *) saved_reg_s4)->m4) * 4) + 0x800A0000), s32 **, -0x16D8) = temp_s1;
    if ((temp_s5 == 1) || ((*(s32 *)0x8011F7DC & 0x800) && ((((Rec_func_80121D48_temp_s3 *) temp_s3)->m4) == 0))) {

    }
    return 1;
}
