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

s32 func_800230D0(void *);                          /* extern */
f64 sqrt();             /* extern */
extern M2C_UNK D_80066318;
extern f64 D_80066328;
extern f64 D_80066330;
extern f64 D_80066338;
extern f64 D_80066340;
extern f64 D_80066348;

void func_800231EC(void *arg0, void *arg1) {
    s32 saved_reg_f21;
    s32 sp10[16];
    s32 sp14;
    s32 sp18;
    f32 sp1C;
    s32 sp20;
    s32 sp24;
    f32 *sp28;
    f32 *sp34;
    f32 *sp3C;
    f32 *temp_a0;
    f32 *temp_a2;
    f32 *temp_a2_2;
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f4;
    f32 temp_f4_3;
    f32 temp_f6;
    f32 var_f4;
    f64 temp_f12;
    f64 temp_f12_2;
    f64 temp_f12_3;
    f64 temp_f4_2;
    f64 temp_f6_2;
    f64 var_f0;
    f64 var_f2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_s7;
    s32 var_s1;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_v0;

    if (func_800230D0(arg1) & 0xFF) {
        sp20 = M2C_FIELD(&D_80066318, s32 *, 0);
        sp24 = M2C_FIELD(&D_80066318, s32 *, 4);
        sp28 = M2C_FIELD(&D_80066318, f32 **, 8);
        temp_f4 = M2C_FIELD(arg0, f32 *, 0x14);
        temp_f6 = M2C_FIELD(arg0, f32 *, 0x28);
        temp_f2 = M2C_FIELD(arg0, f32 *, 0);
        temp_f12 = (f64) (temp_f2 + (temp_f4 + temp_f6));
        if (GLUE_F64(saved_reg_f21, 0U) < temp_f12) {
            temp_f12_2 = temp_f12 + D_80066328;
            var_f2 = sqrt(temp_f12_2);
            if (var_f2 != var_f2) {
                var_f2 = ((s32 (*)())sqrt)(temp_f12_2, M2C_FIELD(&D_80066318, f32 **, 8), &D_80066318);
            }
            temp_f4_2 = (f64) (f32) var_f2;
            M2C_FIELD(arg1, f32 *, 0xC) = (f32) (temp_f4_2 / D_80066330);
            temp_f4_3 = (f32) (D_80066338 / temp_f4_2);
            M2C_FIELD(arg1, f32 *, 0) = (f32) ((M2C_FIELD(arg0, f32 *, 0x24) - M2C_FIELD(arg0, f32 *, 0x18)) * temp_f4_3);
            M2C_FIELD(arg1, f32 *, 4) = (f32) ((M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg0, f32 *, 0x20)) * temp_f4_3);
            M2C_FIELD(arg1, f32 *, 8) = (f32) ((M2C_FIELD(arg0, f32 *, 0x10) - M2C_FIELD(arg0, f32 *, 4)) * temp_f4_3);
            return;
        }
        var_s1 = 0;
        if (temp_f2 < temp_f4) {
            var_s1 = 1;
        }
        if (*(s32 *)((var_s1 * 0x14) + arg0) < temp_f6) {
            var_s1 = 2;
        }
        temp_s7 = var_s1 * 4;
        temp_a2 = &(&sp10[0])[var_s1];
        sp34 = temp_a2;
        temp_s3 = M2C_FIELD(temp_a2, s32 *, 0x10);
        temp_s5 = temp_s3 * 4;
        temp_a2_2 = &(&sp10[0])[temp_s3];
        sp3C = temp_a2_2;
        temp_s4 = M2C_FIELD(temp_a2_2, s32 *, 0x10);
        temp_s6 = temp_s4 * 4;
        temp_a0 = (var_s1 * 0x14) + arg0;
        temp_f12_3 = (f64) (*temp_a0 - (*(s32 *)((temp_s3 * 0x14) + arg0) + *(s32 *)((temp_s4 * 0x14) + arg0))) + D_80066340;
        var_f0 = sqrt(temp_f12_3);
        if (var_f0 != var_f0) {
            var_f0 = ((s32 (*)())sqrt)(temp_f12_3, temp_a0, &D_80066318, temp_a2_2);
        }
        var_f4 = (f32) var_f0;
        temp_f6_2 = (f64) var_f4;
        *sp34 = (f32) (temp_f6_2 * D_80066348);
        if (temp_f6_2 != GLUE_F64(saved_reg_f21, 0U)) {
            var_f4 = (f32) (D_80066348 / temp_f6_2);
        }
        temp_a0_2 = (temp_s3 * 0x10) + arg0;
        temp_a1 = (temp_s4 * 0x10) + arg0;
        temp_f0 = (*(s32 *)(temp_s6 + temp_a0_2) - *(s32 *)(temp_s5 + temp_a1)) * var_f4;
        temp_v0 = (var_s1 * 0x10) + arg0;
        sp1C = temp_f0;
        *sp3C = (*(s32 *)(temp_s5 + temp_v0) - *(s32 *)(temp_s7 + temp_a0_2)) * var_f4;
        (&sp10[0])[temp_s4] = (*(s32 *)(temp_s6 + temp_v0) - *(s32 *)(temp_s7 + temp_a1)) * var_f4;
        M2C_FIELD(arg1, f32 *, 0) = sp10[0];
        M2C_FIELD(arg1, f32 *, 4) = sp14;
        M2C_FIELD(arg1, f32 *, 8) = sp18;
        M2C_FIELD(arg1, f32 *, 0xC) = temp_f0;
    }
}
