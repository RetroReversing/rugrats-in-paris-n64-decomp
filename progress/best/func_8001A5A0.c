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

void func_8001A740(f32 *); /* matched callee */
f32 func_800242EC(s32);                             /* extern */
M2C_UNK func_8002432C(void *, f32 *);               /* extern */
f64 func_800536D0(f64, f64);                        /* extern */

void func_8001A5A0(void *arg0) {
    f32 sp10[3];
    f32 *var_v1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_fv1;
    u32 var_a0;

    temp_fv0 = func_800242EC(arg0 + 0xA0);
    M2C_FIELD(arg0, f32 *, 0x180) = temp_fv0;
    if (temp_fv0 > 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x184) = (f32) func_800536D0((f64) M2C_FIELD(arg0, f32 *, 0xA0), (f64) M2C_FIELD(arg0, f32 *, 0xA8));
        func_8001A740(arg0 + 0x184);
    } else {
        M2C_FIELD(arg0, f32 *, 0x184) = (f32) M2C_FIELD(arg0, f32 *, 0x78);
    }
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0x180);
    if (M2C_FIELD(arg0, f32 *, 0x178) < temp_fv1) {
        func_8002432C(arg0 + 0xA0, sp10);
        M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (sp10[0] * M2C_FIELD(arg0, f32 *, 0x178));
        M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (sp10[1] * M2C_FIELD(arg0, f32 *, 0x178));
        M2C_FIELD(arg0, f32 *, 0x180) = (f32) M2C_FIELD(arg0, f32 *, 0x178);
        M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (sp10[2] * M2C_FIELD(arg0, f32 *, 0x178));
        goto block_7;
    }
    var_v1 = arg0 + 0xAC;
    if (temp_fv1 < 5.0f) {
        M2C_FIELD(arg0, f32 *, 0xA0) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xA4) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xA8) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x180) = 0.0f;
block_7:
        var_v1 = arg0 + 0xAC;
    }
    var_a0 = 0;
    do {
        var_fv1 = *var_v1;
        if (var_fv1 < 0.0f) {
            var_fv1 = -var_fv1;
        }
        temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x17C);
        if (temp_fv0_2 < var_fv1) {
            var_fv1 = temp_fv0_2;
        } else if (var_fv1 < 0.0017453291f) {
            var_fv1 = 0.0f;
        }
        if (*var_v1 < 0.0f) {
            var_fv1 = -var_fv1;
        }
        *var_v1 = var_fv1;
        var_a0 += 1;
        var_v1 += 4;
    } while (var_a0 < 3U);
}
