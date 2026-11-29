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

void func_8001860C(void *, void *, void *); /* matched callee */
void func_80018640(void *, void *, void *); /* matched callee */
void func_80018674(void *, void *, void *); /* matched callee */
s32 func_8001719C(M2C_UNK *, s32);                  /* extern */
s32 func_80017C20(M2C_UNK **);                      /* extern */
f32 vec3f_xy_dist(void *, s32 *);                   /* extern */
extern u32 D_801177B8;
extern s32 D_801177C0;

void func_800195C0(void *arg0, void *arg1) {
    M2C_UNK *sp10;
    s32 sp14[9];
    s32 sp3C[9];
    M2C_UNK sp70;
    f32 sp78;
    f32 sp84[2];
    f32 sp94;
    f32 spA4;
    f32 spB0;
    M2C_UNK spB8;
    M2C_UNK sp100;
    s32 sp11C;
    u32 sp124;
    M2C_UNK *sp12C;
    M2C_UNK *sp134;
    M2C_UNK *sp13C;
    s32 *sp144;
    M2C_UNK *var_s0;
    M2C_UNK *var_s1;
    M2C_UNK *var_v1;
    f32 temp_fv0;
    f32 var_fs0;
    s32 temp_s4_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s5;
    s32 var_v1_2;
    u32 temp_a3;
    void *temp_s3;
    void *temp_s4;
    void *var_fp;

    var_s2 = 0;
    var_v1 = &sp70;
    var_fs0 = 0.0f;
    temp_s4 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 4);
    do {
        M2C_FIELD(var_v1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x68);
        M2C_FIELD(var_v1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x6C);
        var_s2 += 1;
        M2C_FIELD(var_v1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x70);
        var_v1 += 0xC;
    } while (var_s2 < 6);
    sp78 += M2C_FIELD(temp_s4, f32 *, 0x28);
    sp84[0] += M2C_FIELD(temp_s4, f32 *, 0x1C);
    sp84[1] += M2C_FIELD(temp_s4, f32 *, 0x20);
    sp94 += M2C_FIELD(temp_s4, f32 *, 0x14);
    spA4 += M2C_FIELD(temp_s4, f32 *, 0x24);
    sp10 = &spB8;
    sp14[0] = 6;
    spB0 += M2C_FIELD(temp_s4, f32 *, 0x18);
    sp14[2] = M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(arg0, f32 *, 0x80);
    sp14[3] = M2C_FIELD(arg0, f32 *, 0x6C) - M2C_FIELD(arg0, f32 *, 0x84);
    sp14[4] = M2C_FIELD(arg0, f32 *, 0x70) - M2C_FIELD(arg0, f32 *, 0x88);
    sp14[7] = M2C_FIELD(arg1, s32 *, 0x20) | 0xA00;
    M2C_FIELD(arg1, s32 *, 0x24) = 0;
    sp124 = 0;
    sp11C = D_801177C0;
    if (D_801177B8 != 0) {
        sp12C = &sp100;
        sp134 = &sp70;
        sp144 = sp3C;
        sp13C = &spB8;
        var_fp = sp11C + 0x2E;
        do {
            if (func_8001719C(arg0 + 0x1C0, sp11C + 0x14) & 0xFF) {
                var_s5 = 0;
                if ((s32) M2C_FIELD(var_fp, u16 *, 0) > 0) {
                    do {
                        temp_s3 = *(s32 *)((var_s5 * 4) + M2C_FIELD(var_fp, s32 *, 0xA));
                        temp_s4_2 = M2C_FIELD(temp_s3, s32 *, 4);
                        func_80018674(arg0 + 0x1C0, temp_s3 + 0x14, sp12C);
                        var_s2_2 = 0;
                        if (func_8001719C(sp12C, temp_s4_2 + 0x14) & 0xFF) {
                            var_s1 = sp13C;
                            var_s0 = sp134;
                            do {
                                func_8001860C(var_s0, temp_s3 + 0x14, var_s1);
                                var_s1 += 0xC;
                                var_s2_2 += 1;
                                var_s0 += 0xC;
                            } while (var_s2_2 < 6);
                            sp14[1] = temp_s4_2;
                            sp14[5] = 0;
                            sp14[6] = 0;
loop_10:
                            if (func_80017C20(&sp10) & 0xFF) {
                                func_80018640(sp144, temp_s3 + 0x14, sp144);
                                temp_fv0 = vec3f_xy_dist(arg0 + 0x68, sp144);
                                var_v1_2 = 1;
                                if (!(temp_fv0 < var_fs0)) {
                                    var_v1_2 = 0;
                                }
                                if (((M2C_FIELD(arg1, s32 *, 0x24) == 0) | var_v1_2) != 0) {
                                    M2C_FIELD(arg1, s32 *, 8) = sp14[1];
                                    M2C_FIELD(arg1, s32 *, 0x18) = sp14[5];
                                    M2C_FIELD(arg1, s32 *, 0x24) = sp14[8];
                                    M2C_FIELD(arg1, s32 *, 0x2C) = sp3C[0];
                                    M2C_FIELD(arg1, s32 *, 0x30) = sp3C[1];
                                    M2C_FIELD(arg1, s32 *, 0x34) = sp3C[2];
                                    M2C_FIELD(arg1, s32 *, 0x38) = sp3C[3];
                                    M2C_FIELD(arg1, s32 *, 0x3C) = sp3C[4];
                                    M2C_FIELD(arg1, s32 *, 0x40) = sp3C[5];
                                    M2C_FIELD(arg1, s32 *, 0x44) = sp3C[6];
                                    M2C_FIELD(arg1, s32 *, 0x48) = sp3C[7];
                                    M2C_FIELD(arg1, s32 *, 0x4C) = sp3C[8];
                                    var_fs0 = temp_fv0;
                                }
                                goto loop_10;
                            }
                        }
                        var_s5 += 1;
                    } while (var_s5 < (s32) M2C_FIELD(var_fp, u16 *, 0));
                }
            }
            temp_a3 = sp124 + 1;
            sp124 = temp_a3;
            sp11C += 0x40;
            var_fp += 0x40;
        } while (temp_a3 < (u32) D_801177B8);
    }
}
