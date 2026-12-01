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

M2C_UNK func_801211C8();                               /* extern */
M2C_UNK func_80121330();                               /* extern */

void func_80128D54(void *arg0, void *arg1, void *arg2) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;

    if (M2C_FIELD(arg1, s32 *, 8) == 4) {
        func_80121330();
        return;
    }
    if ((M2C_FIELD(arg0, f32 *, 0x70) <= -25.6f) && ((temp_fv1 = M2C_FIELD(arg0, f32 *, 0x68), (temp_fv1 < -345.6f)) || (temp_fv1 > 345.6f)) && (M2C_FIELD(arg0, f32 *, 0x6C) <= 128.0f)) {
        func_80121330();
        return;
    }
    if (M2C_FIELD(arg2, u16 *, 0x124) & 8) {
        func_801211C8();
        return;
    }
    M2C_FIELD(arg2, f32 *, 0xA4) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) - 20.48f);
    M2C_FIELD(arg2, f32 *, 0xAC) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) - 10.24f);
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x6C);
    if (temp_fv0 > 128.0f) {
        M2C_FIELD(arg2, f32 *, 0xE4) = (f32) ((temp_fv0 - 128.0f) * 0.08f);
    }
    temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0x68);
    if ((temp_fv1_2 >= 307.2f) && (temp_fv1_2 <= 345.6f) && (M2C_FIELD(arg0, f32 *, 0x6C) <= 128.0f)) {
        M2C_FIELD(arg2, f32 *, 0xE0) = (f32) ((345.6f - temp_fv1_2) * 0.34f);
    }
    temp_ft0 = M2C_FIELD(arg0, f32 *, 0x68);
    if ((temp_ft0 >= -345.6f) && (temp_ft0 <= -307.2f) && (M2C_FIELD(arg0, f32 *, 0x6C) <= 128.0f)) {
        M2C_FIELD(arg2, f32 *, 0xE0) = (f32) ((temp_ft0 + 345.6f) * 0.34f);
    }
    M2C_FIELD(arg2, u16 *, 0x124) = (u16) (M2C_FIELD(arg2, u16 *, 0x124) & 0xFFDF);
}
