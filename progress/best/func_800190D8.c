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

s32 func_8001719C(s32, s32);                        /* extern */
s32 func_80017450(f32 *, f32 *, f32 *);             /* extern */

s32 func_800190D8(s32 arg0, s32 arg1, void *arg2, u32 *arg3, u32 *arg4) {
    s32 sp48;
    f32 sp10;
    f32 sp18[2];
    f32 sp24;
    f32 sp28;
    f32 sp30[2];
    f32 sp3C;
    f32 sp40;
    void *sp54;
    u32 *sp5C;
    void *sp70;
    s32 var_v0;
    u32 var_s0;
    u32 var_s6;
    void *temp_s5;
    void *var_fp;
    void *var_s1;
    void *var_s3;
    void *var_v1;

    sp54 = arg2;
    sp5C = arg3;
    if (((arg1 == 0) | (arg1 == arg0)) != 0) {
        return 0;
    }
    if (func_8001719C(arg0 + 0x1C0, arg1 + 0x1C0) & 0xFF) {
        var_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x198);
        temp_s5 = M2C_FIELD(arg1, M2C_UNK **, 0x198);
        var_s6 = 0;
        if (M2C_FIELD(arg0, u32 *, 0x194) != 0) {
            var_fp = temp_s5;
            var_s3 = var_v1;
loop_6:
            sp10 = M2C_FIELD(var_s3, f32 *, 0);
            sp18[0] = M2C_FIELD(var_s3, f32 *, 8);
            if (var_s6 == (M2C_FIELD(arg0, u32 *, 0x194) - 1)) {
                sp18[1] = M2C_FIELD(var_v1, f32 *, 0);
                sp24 = M2C_FIELD(var_v1, f32 *, 8);
            } else {
                sp18[1] = M2C_FIELD(var_s3, f32 *, 0xC);
                sp24 = M2C_FIELD(var_s3, f32 *, 0x14);
            }
            var_s0 = 0;
            if (M2C_FIELD(arg1, u32 *, 0x194) != 0) {
                var_s1 = temp_s5;
loop_11:
                sp28 = M2C_FIELD(var_fp, f32 *, 0);
                sp30[0] = M2C_FIELD(var_fp, f32 *, 8);
                if (var_s0 == (M2C_FIELD(arg1, u32 *, 0x194) - 1)) {
                    sp30[1] = M2C_FIELD(temp_s5, f32 *, 0);
                    sp3C = M2C_FIELD(temp_s5, f32 *, 8);
                    sp70 = var_v1;
                    var_v0 = func_80017450(&sp10, &sp28, &sp40);
                } else {
                    sp30[1] = M2C_FIELD(var_s1, f32 *, 0xC);
                    sp3C = M2C_FIELD(var_s1, f32 *, 0x14);
                    sp70 = var_v1;
                    var_v0 = func_80017450(&sp10, &sp28, &sp40);
                }
                var_v1 = sp70;
                if (!(var_v0 & 0xFF)) {
                    var_s0 += 1;
                    var_s1 += 0xC;
                    if (var_s0 >= (u32) M2C_FIELD(arg1, u32 *, 0x194)) {
                        goto block_16;
                    }
                    goto loop_11;
                }
                M2C_FIELD(sp54, f32 *, 0) = sp40;
                M2C_FIELD(sp54, f32 *, 8) = sp48;
                *sp5C = var_s6;
                *arg4 = var_s0;
                return 1;
            }
block_16:
            var_fp += 0xC;
            var_s6 += 1;
            var_s3 += 0xC;
            if (var_s6 >= (u32) M2C_FIELD(arg0, u32 *, 0x194)) {
                goto block_17;
            }
            goto loop_6;
        }
block_17:
        /* Duplicate return node #18. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
