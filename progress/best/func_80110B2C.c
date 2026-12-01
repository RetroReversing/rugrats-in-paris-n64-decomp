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

f32 func_800242EC(void *, void *); /* matched callee */
extern M2C_UNK func_80125678;

s32 func_80110B2C(void *arg0) {
    s32 unset_a1;
    f32 sp10[3];
    f32 temp_fv0;
    f32 var_fs0;
    s32 var_s0;
    s32 var_s3;
    void *var_s1;

    var_fs0 = 25600.0f;
    var_s1 = &func_80125678 + 0x1E0;
    var_s3 = 0xFFFF;
    var_s0 = 0;
    do {
        sp10[1] = 0;
        sp10[0] = M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(var_s1, f32 *, 0);
        sp10[2] = M2C_FIELD(arg0, f32 *, 0x70) - M2C_FIELD(var_s1, f32 *, 8);
        temp_fv0 = func_800242EC(sp10, unset_a1);
        if (temp_fv0 < var_fs0) {
            var_fs0 = temp_fv0;
            var_s3 = var_s0;
        }
        var_s0 += 1;
        var_s1 += 0xC;
    } while ((u32) (var_s0 & 0xFFFF) < 0x1BU);
    return var_s3 & 0xFFFF;
}
