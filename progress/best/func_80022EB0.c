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

extern M2C_UNK D_800C1DD0;

void func_80022EB0(void *arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_a1;
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv1;
    void *temp_t0;

    var_a1 = arg1;
    temp_v0 = var_a1;
    if (arg0 == var_a1) {
        var_a1 = &D_800C1DD0;
    }
    temp_ft1 = M2C_FIELD(arg0, f32 *, 0);
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0x10);
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x20);
    temp_ft0 = 1.0f / ((temp_ft1 * temp_ft1) + (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0));
    M2C_FIELD(var_a1, f32 *, 0) = (f32) (temp_ft1 * temp_ft0);
    M2C_FIELD(var_a1, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 0x10) * temp_ft0);
    M2C_FIELD(var_a1, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) * temp_ft0);
    M2C_FIELD(var_a1, f32 *, 0x10) = (f32) (M2C_FIELD(arg0, f32 *, 4) * temp_ft0);
    M2C_FIELD(var_a1, f32 *, 0x14) = (f32) (M2C_FIELD(arg0, f32 *, 0x14) * temp_ft0);
    M2C_FIELD(var_a1, f32 *, 0x18) = (f32) (M2C_FIELD(arg0, f32 *, 0x24) * temp_ft0);
    M2C_FIELD(var_a1, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 8) * temp_ft0);
    M2C_FIELD(var_a1, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x18) * temp_ft0);
    M2C_FIELD(var_a1, f32 *, 0x28) = (f32) (M2C_FIELD(arg0, f32 *, 0x28) * temp_ft0);
    M2C_FIELD(var_a1, f32 *, 0x30) = (f32) -((M2C_FIELD(var_a1, f32 *, 0) * M2C_FIELD(arg0, f32 *, 0x30)) + (M2C_FIELD(var_a1, f32 *, 0x10) * M2C_FIELD(arg0, f32 *, 0x34)) + (M2C_FIELD(var_a1, f32 *, 0x20) * M2C_FIELD(arg0, f32 *, 0x38)));
    M2C_FIELD(var_a1, f32 *, 0x34) = (f32) -((M2C_FIELD(var_a1, f32 *, 4) * M2C_FIELD(arg0, f32 *, 0x30)) + (M2C_FIELD(var_a1, f32 *, 0x14) * M2C_FIELD(arg0, f32 *, 0x34)) + (M2C_FIELD(var_a1, f32 *, 0x24) * M2C_FIELD(arg0, f32 *, 0x38)));
    M2C_FIELD(var_a1, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(var_a1, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(var_a1, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(var_a1, f32 *, 0xC) = 0.0f;
    M2C_FIELD(var_a1, f32 *, 0x38) = (f32) -((M2C_FIELD(var_a1, f32 *, 8) * M2C_FIELD(arg0, f32 *, 0x30)) + (M2C_FIELD(var_a1, f32 *, 0x18) * M2C_FIELD(arg0, f32 *, 0x34)) + (M2C_FIELD(var_a1, f32 *, 0x28) * M2C_FIELD(arg0, f32 *, 0x38)));
    if (arg0 == temp_v0) {
        var_a3 = temp_v0;
        var_a2 = var_a1;
        temp_t0 = var_a2 + 0x40;
        __repair_rows: {
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3 += 0x10;
        }
if (var_a2 != temp_t0) goto __repair_rows;
    }
}
