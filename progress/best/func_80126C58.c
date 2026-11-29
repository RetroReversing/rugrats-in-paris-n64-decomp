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

f32 func_80000964(void *, s32);                     /* extern */
M2C_UNK func_8000C88C(f32, M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
s32 func_800190D8(void *, void *, f32 *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_80019D34(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_8002432C(f32 *, f32 *);                /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
f32 func_8004B760(f32);                             /* extern */
extern M2C_UNK D_8009E928;
extern void *D_80117824;
extern s32 D_8011F7DC;

void func_80126C58(void) {
    s32 sp20;
    s32 sp60;
    s32 sp50;
    f32 sp18;
    f32 sp28;
    s32 sp2C;
    f32 sp30;
    f32 sp38;
    s32 sp3C;
    f32 sp40;
    f32 sp48;
    f32 sp58;
    M2C_UNK sp68;
    M2C_UNK sp6C;
    M2C_UNK var_a1;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_ft1;
    f32 var_fv1;
    f32 var_fv1_2;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;
    void *temp_s0;
    void *temp_s1;

    temp_s1 = *M2C_FIELD(D_80117824, void ***, 0x24);
    var_s3 = temp_s1 + 0x68;
    if (D_8011F7DC & 0x100) {
        do {
            func_800278F8(1);
            var_s3 = temp_s1 + 0x68;
        } while (D_8011F7DC & 0x100);
    }
loop_3:
    func_800278F8(1);
    var_s2 = 0;
    var_v0 = 0 * 4;
    __repair_rows: {
        temp_s0 = *(&D_8009E928 + var_v0);
        if ((temp_s0 != NULL) && (func_800190D8(temp_s0, temp_s1, &sp18, &sp68, &sp6C) & 0xFF)) {
            sp2C = 0;
            sp28 = M2C_FIELD(temp_s1, f32 *, 0x68) - M2C_FIELD(temp_s0, f32 *, 0x68);
            sp30 = M2C_FIELD(temp_s1, f32 *, 0x70) - M2C_FIELD(temp_s0, f32 *, 0x70);
            func_8002432C(&sp28, &sp48);
            temp_fv1 = M2C_FIELD(temp_s0, f32 *, 0xA0);
            temp_fv0 = M2C_FIELD(temp_s0, f32 *, 0xA8);
            temp_fs0 = (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0);
            var_ft1 = sqrtf(temp_fs0);
            if (var_ft1 != var_ft1) {
                var_ft1 = func_8004B760(temp_fs0);
            }
            sp3C = 0;
            sp38 = sp18 - M2C_FIELD(temp_s1, f32 *, 0x68);
            temp_fs0_2 = var_ft1 * 4.0f;
            sp40 = sp20 - M2C_FIELD(temp_s1, f32 *, 0x70);
            func_8002432C(&sp38, &sp58);
            temp_fv1_2 = M2C_FIELD(temp_s1, f32 *, 0xA0);
            temp_fv0_2 = M2C_FIELD(temp_s1, f32 *, 0xA8);
            temp_fa0 = (temp_fv1_2 * temp_fv1_2) + (temp_fv0_2 * temp_fv0_2);
            var_fv1 = sqrtf(temp_fa0);
            if (var_fv1 != var_fv1) {
                var_fv1 = func_8004B760(temp_fa0);
            }
            temp_fa0_2 = var_fv1 * 0.25f;
            M2C_FIELD(temp_s0, f32 *, 0xA0) = (f32) (M2C_FIELD(temp_s0, f32 *, 0xA0) + (sp58 * temp_fa0_2));
            M2C_FIELD(temp_s0, f32 *, 0xA8) = (f32) (M2C_FIELD(temp_s0, f32 *, 0xA8) + (sp60 * temp_fa0_2));
            M2C_FIELD(temp_s1, f32 *, 0xA0) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xA0) + (sp48 * temp_fs0_2));
            M2C_FIELD(temp_s1, f32 *, 0xA8) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xA8) + (sp50 * temp_fs0_2));
            func_8000C88C(temp_fa0_2, 0x2F, var_s3, 0x43800000, 0x45A00000);
            var_fv1_2 = func_80000964(temp_s0, var_s3);
            if (var_fv1_2 > 3.1415925f) {
                do {
                    var_fv1_2 -= 6.283185f;
                } while (var_fv1_2 > 3.1415925f);
            }
            if (var_fv1_2 <= -3.1415925f) {
                do {
                    var_fv1_2 += 6.283185f;
                } while (var_fv1_2 <= -3.1415925f);
            }
            if (var_fv1_2 < 0.0f) {
                var_a1 = 0xC2B40000;
                if (var_fv1_2 > -0.34906584f) {
                    var_a1 = 0xC3870000;
                }
            } else {
                var_a1 = 0x42B40000;
                if (var_fv1_2 < 0.34906584f) {
                    var_a1 = 0x43870000;
                }
            }
            func_80019D34(temp_s1, var_a1, 1);
        }
        var_s2 += 1;
        var_v0 = var_s2 * 4;
    }
if (var_s2 < 2) goto __repair_rows;
    goto loop_3;
}
