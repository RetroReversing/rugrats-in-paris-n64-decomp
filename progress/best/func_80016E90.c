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

M2C_UNK func_80022B40(M2C_UNK, f32 *, f32 *);       /* extern */

void func_80016E90(void *arg0, M2C_UNK arg1, void *arg2, void *arg3) {
    f32 sp10[3];
    f32 sp20[3];
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_fs3;
    f32 var_fs4;
    f32 var_fs5;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    f32 var_fv1_4;
    f32 var_fv1_5;
    s32 var_s1;
    void *var_s2;

    sp10[0] = M2C_FIELD(arg0, f32 *, 0);
    sp10[1] = M2C_FIELD(arg0, f32 *, 4);
    sp10[2] = M2C_FIELD(arg0, f32 *, 8);
    func_80022B40(arg1, sp10, sp20);
    var_s1 = 1;
    var_s2 = arg3 + 0xC;
    M2C_FIELD(arg3, f32 *, 0) = sp20[0];
    var_fs2 = sp20[0];
    var_fs5 = var_fs2;
    M2C_FIELD(arg3, f32 *, 4) = sp20[1];
    var_fs1 = sp20[1];
    var_fs3 = var_fs1;
    var_fs0 = sp20[2];
    var_fs4 = var_fs0;
    M2C_FIELD(arg3, f32 *, 8) = var_fs0;
    do {
        sp10[0] = *(s32 *)(((var_s1 & 1) * 0xC) + arg0);
        sp10[1] = M2C_FIELD(((((var_s1 >> 1) & 1) * 0xC) + arg0), f32 *, 4);
        sp10[2] = M2C_FIELD(((((var_s1 >> 2) & 1) * 0xC) + arg0), f32 *, 8);
        func_80022B40(0, sp10, sp20);
        M2C_FIELD(var_s2, f32 *, 0) = sp20[0];
        M2C_FIELD(var_s2, f32 *, 4) = sp20[1];
        M2C_FIELD(var_s2, f32 *, 8) = sp20[2];
        var_fv1 = sp20[0];
        if (var_fs5 < sp20[0]) {
            var_fv1 = var_fs5;
        }
        var_fs5 = var_fv1;
        var_fv1_2 = sp20[0];
        if (sp20[0] < var_fs2) {
            var_fv1_2 = var_fs2;
        }
        var_fs2 = var_fv1_2;
        var_fv1_3 = sp20[1];
        if (var_fs3 < sp20[1]) {
            var_fv1_3 = var_fs3;
        }
        var_fs3 = var_fv1_3;
        var_fv1_4 = sp20[1];
        if (sp20[1] < var_fs1) {
            var_fv1_4 = var_fs1;
        }
        var_fv0 = sp20[2];
        var_fs1 = var_fv1_4;
        var_fv1_5 = var_fv0;
        if (var_fs4 < var_fv0) {
            var_fv1_5 = var_fs4;
        }
        var_fs4 = var_fv1_5;
        if (var_fv0 < var_fs0) {
            var_fv0 = var_fs0;
        }
        var_fs0 = var_fv0;
        var_s1 += 1;
        var_s2 += 0xC;
    } while (var_s1 < 8);
    M2C_FIELD(arg2, f32 *, 0) = var_fs5;
    M2C_FIELD(arg2, f32 *, 0xC) = var_fs2;
    M2C_FIELD(arg2, f32 *, 4) = var_fs3;
    M2C_FIELD(arg2, f32 *, 0x10) = var_fs1;
    M2C_FIELD(arg2, f32 *, 8) = var_fs4;
    M2C_FIELD(arg2, f32 *, 0x14) = var_fs0;
}
