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

void func_80000888(void *, s32); /* matched callee */
s32 func_8001723C(void *, void *); /* matched callee */
void func_8001860C(void *, void *, void *); /* matched callee */
void func_80019CC4(s32); /* matched callee */
void func_80019DD4(void *, f32, s32); /* matched callee */
void func_8001A2BC(void *); /* matched callee */
void func_8001A498(void *); /* matched callee */
s32 func_8001DC84(s32); /* matched callee */
void func_8001EC50(s32, void *, void *); /* matched callee */
f32 func_800242EC(void *, void *); /* matched callee */
void func_8002432C(void *, void *); /* matched callee */
s32 func_80024844(void); /* matched callee */
M2C_UNK func_800192B0(void *, s32 *, f32 *, f32 *, f32 *); /* extern */
M2C_UNK func_800195C0(void *, M2C_UNK *);           /* extern */
M2C_UNK func_80019F00(void *);                      /* extern */

void func_8011B74C(void *arg0) {
    s32 unset_a1;
    M2C_UNK sp18;
    s32 sp38;
    s32 sp3C;
    f32 sp44[3];
    f32 sp50[3];
    f32 sp5C[3];
    f32 sp78[3];
    M2C_UNK sp88;
    f32 sp98[3];
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;

    func_80019DD4(arg0, -2508.8f, 0);
    func_80019F00(arg0);
    func_8001A2BC(arg0);
    func_8001A498(arg0);
    func_80019CC4((s32) arg0);
    sp3C = 0;
    func_800192B0(arg0, &sp3C, sp44, sp5C, sp50);
    if (sp3C != 0) {
        M2C_FIELD(arg0, f32 *, 0x68) = sp44[0];
        M2C_FIELD(arg0, f32 *, 0x6C) = sp44[1];
        M2C_FIELD(arg0, f32 *, 0x70) = sp44[2];
    }
    temp_s0 = arg0 + 0x68;
    func_8001EC50(0, temp_s0, M2C_FIELD(arg0, s32 *, 4) + 0x14);
    M2C_FIELD(arg0, f32 *, 0x1C0) = (f32) (M2C_FIELD(arg0, f32 *, 0x1A8) + M2C_FIELD(arg0, f32 *, 0x68));
    M2C_FIELD(arg0, f32 *, 0x1C8) = (f32) (M2C_FIELD(arg0, f32 *, 0x1B0) + M2C_FIELD(arg0, f32 *, 0x70));
    M2C_FIELD(arg0, f32 *, 0x1CC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1B4) + M2C_FIELD(arg0, f32 *, 0x68));
    M2C_FIELD(arg0, f32 *, 0x1C4) = (f32) (M2C_FIELD(arg0, f32 *, 0x1AC) + M2C_FIELD(arg0, f32 *, 0x6C));
    M2C_FIELD(arg0, f32 *, 0x1D0) = (f32) (M2C_FIELD(arg0, f32 *, 0x1B8) + M2C_FIELD(arg0, f32 *, 0x6C));
    M2C_FIELD(arg0, f32 *, 0x1D4) = (f32) (M2C_FIELD(arg0, f32 *, 0x1BC) + M2C_FIELD(arg0, f32 *, 0x70));
    func_80000888(arg0, 0);
    sp38 = 0x10;
    func_800195C0(arg0, &sp18);
    if (sp3C != 0) {
        M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) + sp50[0]);
        M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (M2C_FIELD(arg0, f32 *, 0x6C) + sp50[1]);
        temp_ft0 = M2C_FIELD(arg0, f32 *, 0xA4);
        M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) + sp50[2]);
        if (temp_ft0 < 0.0f) {
            temp_fv1 = M2C_FIELD(arg0, f32 *, 0xA4);
            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xA0) + (-temp_ft0 * sp5C[0]));
            temp_fv1_2 = temp_fv1 + (-temp_fv1 * sp5C[1]);
            M2C_FIELD(arg0, f32 *, 0xA4) = temp_fv1_2;
            M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 0xA8) + (-temp_fv1_2 * sp5C[2]));
            M2C_FIELD(arg0, f32 *, 0x180) = func_800242EC(arg0 + 0xA0, unset_a1);
        }
        temp_ft1 = M2C_FIELD(arg0, f32 *, 0xA0);
        if (((temp_ft1 * sp5C[0]) + (M2C_FIELD(arg0, f32 *, 0xA4) * sp5C[1]) + (M2C_FIELD(arg0, f32 *, 0xA8) * sp5C[2])) < 0.0f) {
            temp_fv0 = -temp_ft1;
            sp78[0] = temp_fv0;
            temp_fv0_2 = -M2C_FIELD(arg0, f32 *, 0xA4);
            sp78[1] = temp_fv0_2;
            temp_fv0_3 = -M2C_FIELD(arg0, f32 *, 0xA8);
            temp_ft0_2 = (temp_fv0 * sp5C[0]) + (temp_fv0_2 * sp5C[1]) + (temp_fv0_3 * sp5C[2]);
            sp78[2] = temp_fv0_3;
            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xA0) + (temp_ft0_2 * sp5C[0]));
            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(arg0, f32 *, 0xA4) + (temp_ft0_2 * sp5C[1]));
            M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 0xA8) + (temp_ft0_2 * sp5C[2]));
            func_8002432C(arg0 + 0xA0, sp98);
            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0x180) * sp98[0]);
            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(arg0, f32 *, 0x180) * sp98[1]);
            M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 0x180) * sp98[2]);
        }
        func_8001EC50(0, temp_s0, M2C_FIELD(arg0, s32 *, 4) + 0x14);
    }
    sp38 = 0x40;
    func_800195C0(arg0, &sp18);
    if (sp3C != 0) {
        M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) + sp50[0]);
        M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (M2C_FIELD(arg0, f32 *, 0x6C) + sp50[1]);
        M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) + sp50[2]);
        if (((M2C_FIELD(arg0, f32 *, 0xA0) * sp5C[0]) + (M2C_FIELD(arg0, f32 *, 0xA4) * sp5C[1]) + (M2C_FIELD(arg0, f32 *, 0xA8) * sp5C[2])) < 0.0f) {
            func_8001DC84(0x6B);
            temp_fv0_4 = -M2C_FIELD(arg0, f32 *, 0xA0);
            sp78[0] = temp_fv0_4;
            temp_fv0_5 = -M2C_FIELD(arg0, f32 *, 0xA4);
            sp78[1] = temp_fv0_5;
            temp_fv1_3 = -M2C_FIELD(arg0, f32 *, 0xA8);
            temp_ft0_3 = 2.0f * ((temp_fv0_4 * sp5C[0]) + (temp_fv0_5 * sp5C[1]) + (temp_fv1_3 * sp5C[2]));
            sp78[2] = temp_fv1_3;
            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xA0) + (temp_ft0_3 * sp5C[0]));
            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(arg0, f32 *, 0xA4) + (temp_ft0_3 * sp5C[1]));
            temp_s0_2 = arg0 + 0x68;
            M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 0xA8) + (temp_ft0_3 * sp5C[2]));
            func_8001EC50(0, temp_s0_2, M2C_FIELD(arg0, s32 *, 4) + 0x14);
            temp_s0_3 = M2C_FIELD(func_80024844(), M2C_UNK **, 0x25C);
            func_8001860C(temp_s0_2, temp_s0_3 + 0x14, &sp88);
            if (func_8001723C(&sp88, M2C_FIELD(temp_s0_3, s32 *, 4) + 0x14) & 0xFF) {
                func_8002432C(arg0 + 0xA0, sp98);
                temp_fv0_6 = M2C_FIELD(arg0, f32 *, 0x180) * 0.5f;
                M2C_FIELD(arg0, f32 *, 0x180) = temp_fv0_6;
                M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (temp_fv0_6 * sp98[0]);
                M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(arg0, f32 *, 0x180) * sp98[1]);
                M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 0x180) * sp98[2]);
            }
        }
    }
    M2C_FIELD(arg0, f32 *, 0x180) = func_800242EC(arg0 + 0xA0, unset_a1);
}
