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

/* a branch below leaves the function (its target is before or after what the project filed as this function): it is drafted as a return, so check where this function really starts and ends */
s32 func_80123A24();
s32 func_80000580();
s32 func_8000C88C();
s32 func_80016E90();
s32 func_800190D8();
s32 func_8001EC50();
s32 func_8002432C();
s32 func_8012406C();
extern char D_8009E928[];

void func_80123C40(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, s32 arg16, s32 arg17, s32 arg18, s32 arg19, s32 arg20, s32 arg21, s32 arg22, s32 arg23, s32 arg24, s32 arg25, s32 arg26, s32 arg27, s32 arg28, s32 arg29, s32 arg30, s32 arg31, s32 arg32, s32 arg33, s32 arg34, s32 arg35, s32 arg36, s32 arg37, s32 arg38, s32 arg39, s32 arg40, s32 arg41, s32 arg42, s32 arg43, s32 arg44, s32 arg45, f32 arg46, s32 arg47, f32 arg48, s32 arg49, f32 arg50, s32 arg51, f32 arg52, s32 arg53, f32 arg54, s32 arg55, f32 arg56, s32 arg57, s32 arg58, s32 arg59, s32 arg60, s32 arg61, s32 arg62, s32 arg63, s32 arg64, void *arg65, s32 arg66, s32 arg67, s32 arg68, void *arg69, s32 arg70, s32 arg71, s32 arg72, s32 arg73) {
    s32 arg4;
    s32 arg51;
    s32 saved_reg_s4;
    s32 saved_reg_fp;
    s32 saved_reg_s5;
    s32 saved_reg_f22;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_fv1;
    char *var_s3_2;
    s32 temp_s7;
    s32 var_a1;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s6;
    s32 var_s6_2;
    s32 var_v0;
    u8 *temp_t2;
    char *var_a2;
    char *var_a3;
    char *var_s2;
    char *var_s2_2;
    char *var_s2_3;
    char *var_v1;
    void **var_a0;
    void **var_s3;
    void **var_s3_3;
    void **var_t0;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s4;
    void *temp_v0;
    void *var_a0_2;

    if (arg0 != 0) {
        if (M2C_FIELD(arg65, s32 *, 0x14) == 2) {
            if (M2C_FIELD(saved_reg_s4, s32 *, 0x1E8) > 0) {
                M2C_FIELD(arg65, s32 *, 0x14) = 0;
            } else {
                M2C_FIELD(arg65, s32 *, 0x14) = 3;
            }
        }
        temp_fs0 = 1.0f / (f32) arg0;
        var_v1 = saved_reg_fp + 0xD0 + saved_reg_s5;
        *(u8 *)var_v1 = 1;
        arg46 = 0.0f;
        arg48 = 0.0f;
        temp_ft0 = 1.0f / (f32) (arg0 + 1);
        if (saved_reg_s5 < 4) {
            var_a0 = (saved_reg_s5 * 4) + D_8009E928;
            do {
                if (*(u8 *)var_v1 != 0) {
                    temp_s0 = *var_a0;
                    arg46 += M2C_FIELD(temp_s0, f32 *, 0x68);
                    arg48 += M2C_FIELD(temp_s0, f32 *, 0x70);
                }
                var_a0 += 4;
                var_s1 += 1;
                var_v1 += 1;
            } while (var_s1 < 4);
        }
        temp_s7 = saved_reg_fp + 0xD0;
        arg46 *= temp_ft0;
        arg48 *= temp_ft0;
        var_v0 = saved_reg_s5 < 4;
        do {
            if (var_v0 != 0) {
                var_s3 = (saved_reg_s5 * 4) + D_8009E928;
                var_s2 = saved_reg_s5 + temp_s7;
                do {
                    if (*(u8 *)var_s2 != 0) {
                        temp_s0_2 = *var_s3;
                        arg51 = 0;
                        arg50 = M2C_FIELD(temp_s0_2, f32 *, 0x68) - arg46;
                        arg52 = M2C_FIELD(temp_s0_2, f32 *, 0x70) - arg48;
                        func_8002432C(&arg50, &arg54);
                        temp_fv1 = arg54 * saved_reg_f22;
                        arg50 = temp_fv1;
                        arg52 = arg56 * saved_reg_f22;
                        M2C_FIELD(temp_s0_2, f32 *, 0x68) += temp_fv1;
                        M2C_FIELD(temp_s0_2, f32 *, 0x70) += arg52;
                        func_8001EC50(0, temp_s0_2 + 0x68, M2C_FIELD(temp_s0_2, s32 *, 4) + 0x14);
                        func_80000580(temp_s0_2, 0);
                        func_80016E90(temp_s0_2 + 0x1A8, M2C_FIELD(temp_s0_2, s32 *, 4) + 0x14, temp_s0_2 + 0x1C0, &arg22);
                    }
                    var_s3 += 4;
                    var_s1_2 += 1;
                    var_s2 += 1;
                } while (var_s1_2 < 4);
            }
            var_s1_3 = saved_reg_s5 + 1;
            var_s6 = 0;
            if (var_s1_3 < 4) {
                var_s3_2 = (var_s1_3 * 4) + D_8009E928;
                var_s2_2 = var_s1_3 + temp_s7;
                do {
                    if (*(u8 *)var_s2_2 != 0) {
                        arg4 = arg67;
                        if (func_800190D8(saved_reg_s4, *(s32 *)var_s3_2, arg71, &arg62) & 0xFF) {
                            var_s6 = 1;
                        }
                    }
                    var_s3_2 += 4;
                    var_s1_3 += 1;
                    var_s2_2 += 1;
                } while (var_s1_3 < 4);
            }
            var_v0 = saved_reg_s5 < 4;
        } while (var_s6 & 0xFF);
        if (var_v0 != 0) {
            var_s6_2 = saved_reg_s5 * 0xC;
            var_s3_3 = (saved_reg_s5 * 4) + D_8009E928;
            var_s2_3 = saved_reg_s5 + (saved_reg_fp + 0xD0);
            do {
                if (*(u8 *)var_s2_3 != 0) {
                    temp_s0_3 = *var_s3_3;
                    M2C_FIELD(temp_s0_3, s32 *, 0xA0) = 0;
                    M2C_FIELD(temp_s0_3, s32 *, 0xA4) = 0;
                    M2C_FIELD(temp_s0_3, s32 *, 0xA8) = 0;
                    M2C_FIELD(arg65, s32 *, 0xC) = 0x13;
                    M2C_FIELD(M2C_FIELD(temp_s0_3, s32 **, 0x1EC), s32 *, 0xC) = 0x13;
                    if (saved_reg_s4 != temp_s0_3) {
                        func_8012406C(saved_reg_s4, temp_s0_3);
                        func_8000C88C(0x30, saved_reg_s4 + 0x68, 0x43800000, 0x45A00000);
                    }
                    temp_v0 = arg69 + var_s6_2;
                    M2C_FIELD(temp_v0, f32 *, 0) = (f32) (M2C_FIELD(temp_v0, f32 *, 0) * temp_fs0);
                    M2C_FIELD(temp_v0, f32 *, 4) = (f32) (M2C_FIELD(temp_v0, f32 *, 4) * temp_fs0);
                    M2C_FIELD(temp_v0, f32 *, 8) = (f32) (M2C_FIELD(temp_v0, f32 *, 8) * temp_fs0);
                }
                var_s6_2 += 0xC;
                var_s3_3 += 4;
                var_s1_4 += 1;
                var_s2_3 += 1;
            } while (var_s1_4 < 4);
            if (saved_reg_s5 < 4) {
                var_t0 = (saved_reg_s5 * 4) + D_8009E928;
                temp_t2 = saved_reg_fp + 0xD0;
                var_a3 = saved_reg_s5 + temp_t2;
                do {
                    if (*(u8 *)var_a3 != 0) {
                        var_a1 = 0;
                        var_a0_2 = arg69;
                        var_a2 = temp_t2;
                        do {
                            if ((*(u8 *)var_a2 != 0) & (var_a1 != var_s1_5)) {
                                temp_s4 = *var_t0;
                                M2C_FIELD(temp_s4, f32 *, 0xA0) += M2C_FIELD(var_a0_2, f32 *, 0);
                                M2C_FIELD(temp_s4, f32 *, 0xA4) += M2C_FIELD(var_a0_2, f32 *, 4);
                                M2C_FIELD(temp_s4, f32 *, 0xA8) += M2C_FIELD(var_a0_2, f32 *, 8);
                            }
                            var_a0_2 += 0xC;
                            var_a1 += 1;
                            var_a2 += 1;
                        } while (var_a1 < 4);
                    }
                    var_t0 += 4;
                    var_s1_5 += 1;
                    var_a3 += 1;
                } while (var_s1_5 < 4);
            }
        }
    }
    arg73 += 4;
    if ((saved_reg_s5 + 1) >= 4) {
        func_80123A24();
    }
}
