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

void func_80019CC4(s32); /* matched callee */
void func_8001A498(void *); /* matched callee */
f64 func_80053358(f64); /* matched callee */
M2C_UNK func_80000580(void *, M2C_UNK);             /* extern */
M2C_UNK func_80000888(void *, M2C_UNK);             /* extern */
M2C_UNK func_8000C88C(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80016E90(void *, s32, void *, M2C_UNK *); /* extern */
M2C_UNK func_80018990(void *, s32 *, M2C_UNK *, f32 *, f32 *); /* extern */
M2C_UNK func_80019E24(void *, f32, f32, M2C_UNK);   /* extern */
M2C_UNK func_80019F00(void *, s32, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8001A2BC(void *);                      /* extern */
M2C_UNK func_8001EC50(M2C_UNK, void *, s32);        /* extern */
M2C_UNK func_8002286C(M2C_UNK *, M2C_UNK *, s32, M2C_UNK *); /* extern */
extern M2C_UNK D_801279D8;

void func_8012694C(void *arg0, void *arg1, s32 arg2) {
    s32 spA0;
    M2C_UNK sp18;
    f32 sp28[3];
    M2C_UNK sp38;
    f32 sp98;
    M2C_UNK spA8;
    M2C_UNK spE8;
    s32 sp128;
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    M2C_UNK *var_a3_2;
    M2C_UNK *var_a3_3;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv1;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    void *var_a2_2;
    void *var_a2_3;

    var_a3 = &spA8;
    var_a2 = &D_801279D8;
    sp128 = 0;
    do {
        temp_a1 = M2C_FIELD(var_a2, s32 *, 0xC);
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = temp_a1;
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (&D_801279D8 + 0x40));
    func_80019F00(arg0, temp_a1, var_a2, var_a3);
    func_8001A2BC(arg0);
    func_8001A498(arg0);
    func_80019CC4((s32) arg0);
    func_8001EC50(0, arg0 + 0x68, M2C_FIELD(arg0, s32 *, 4) + 0x14);
    if (arg2 == 1) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 4);
        var_a3_2 = &spE8;
        var_a2_2 = temp_v0 + 0x14;
        do {
            M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
            M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
            M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
            M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
            var_a2_2 += 0x10;
            var_a3_2 += 0x10;
        } while (var_a2_2 != (temp_v0 + 0x54));
        func_8002286C(&spA8, &spE8, M2C_FIELD(arg0, s32 *, 4) + 0x14, var_a3_2);
    }
    func_80000580(arg0, 0);
    func_80016E90(arg0 + 0x1A8, M2C_FIELD(arg0, s32 *, 4) + 0x14, arg0 + 0x1C0, &sp38);
    func_80000888(arg0, 0);
    func_80018990(arg0, &sp128, &sp18, &sp98, sp28);
    if (sp128 != 0) {
        func_8000C88C(0x2E, arg0 + 0x68, 0x43800000, 0x45A00000);
        temp_ft0 = (M2C_FIELD(arg0, f32 *, 0xA0) * sp98) + (M2C_FIELD(arg0, f32 *, 0xA8) * spA0);
        if (temp_ft0 < 0.0f) {
            temp_fv1 = M2C_FIELD(arg0, f32 *, 0x180);
            temp_ft0_2 = temp_ft0 / temp_fv1;
            temp_fv1_2 = (f32) func_80053358((f64) temp_ft0_2);
            if (((M2C_FIELD(arg0, f32 *, 0xA0) * spA0) - (sp98 * M2C_FIELD(arg0, f32 *, 0xA8))) < 0.0f) {
                var_fv1 = temp_fv1_2 + M2C_FIELD(arg0, f32 *, 0x184);
            } else {
                var_fv1 = M2C_FIELD(arg0, f32 *, 0x184) - temp_fv1_2;
            }
            func_80019E24(arg0, -temp_ft0_2 * temp_fv1 * 1.75f, var_fv1, 1);
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) + sp28[0]);
            M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (M2C_FIELD(arg0, f32 *, 0x6C) + sp28[1]);
            M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) + sp28[2]);
            func_8001EC50(0, arg0 + 0x68, M2C_FIELD(arg0, s32 *, 4) + 0x14);
            if (arg2 == 1) {
                temp_v0_2 = M2C_FIELD(arg0, s32 *, 4);
                var_a3_3 = &spE8;
                var_a2_3 = temp_v0_2 + 0x14;
                do {
                    M2C_FIELD(var_a3_3, s32 *, 0) = (s32) M2C_FIELD(var_a2_3, s32 *, 0);
                    M2C_FIELD(var_a3_3, s32 *, 4) = (s32) M2C_FIELD(var_a2_3, s32 *, 4);
                    M2C_FIELD(var_a3_3, s32 *, 8) = (s32) M2C_FIELD(var_a2_3, s32 *, 8);
                    M2C_FIELD(var_a3_3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_3, s32 *, 0xC);
                    var_a2_3 += 0x10;
                    var_a3_3 += 0x10;
                } while (var_a2_3 != (temp_v0_2 + 0x54));
                func_8002286C(&spA8, &spE8, M2C_FIELD(arg0, s32 *, 4) + 0x14, var_a3_3);
            }
            func_80000580(arg0, 0);
            func_80016E90(arg0 + 0x1A8, M2C_FIELD(arg0, s32 *, 4) + 0x14, arg0 + 0x1C0, &sp38);
            M2C_FIELD(arg1, s32 *, 0xC) = 0x13;
        }
    }
}
