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

void func_800075C8(void *, s32, u32, s32); /* matched callee */
void func_80007680(s32, s32, void *); /* matched callee */
void func_80007758(s32, s32, s32 *); /* matched callee */
void func_800097EC(void *, void *, void *, void *); /* matched callee */
s8 * func_8000D6D4(s8 *, s32, s32); /* matched callee */
void func_8000E0FC(s32, s32, s32, s32, u16, u16); /* matched callee */
s32 func_8001DC84(s32); /* matched callee */
void func_8002050C(s32); /* matched callee */
void func_80021D18(s32); /* matched callee */
void * func_80021E40(s32, f32, f32, s32, u16, u16, u8, u8, u8); /* matched callee */
void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
void func_800278F8(s32); /* matched callee */
s32 func_80120E8C(M2C_UNK *, u16, s32 *);              /* extern */
s32 func_801216D0(s32);                                /* extern */
s32 func_801216D8();                                   /* extern */
s32 func_801217E8();                                   /* extern */
s32 func_801218CC(u16);                                /* extern */
M2C_UNK func_80000A3C(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_800082C8(M2C_UNK *, f32 *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8001DDF0(u16, M2C_UNK);                /* extern */
M2C_UNK func_80021F90(s32, M2C_UNK *);              /* extern */
void *func_800277D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK D_80058624;
extern M2C_UNK D_80058668;
extern M2C_UNK D_800586AC;
extern M2C_UNK D_800586F0;
extern void *D_800587C4;
extern M2C_UNK D_800587D8;
extern M2C_UNK D_800587EC;
extern s32 D_800587F4;
extern s32 D_800587F8;
extern s32 D_80058804;
extern s32 D_80058808;
extern M2C_UNK D_8005880C;
extern s32 D_80058814;
extern s32 D_80058818;
extern M2C_UNK D_800593FC;
extern M2C_UNK D_8008582C;
extern s32 D_8009E928;
extern M2C_UNK D_800BFE60;
extern M2C_UNK D_800BFE6C;
extern M2C_UNK D_800C0140;
extern s8 D_8011B8D0;
extern u16 D_8011F7F4;
extern M2C_UNK D_8012202C;
extern u16 D_80122040;
extern u16 D_80122048;
extern s16 D_80122050;
extern M2C_UNK D_80122058;
extern u8 D_80122160;
extern M2C_UNK func_800098D8;
extern s32 func_8000B194;
extern s32 func_8000B1B4;
extern s32 func_8000B1D4;
extern M2C_UNK func_8000B1F4;
extern M2C_UNK func_8000B2C0;

s32 func_8013B2AC(void *arg0) {
    s32 unset_v0;
    s32 sp28[3];
    s32 sp38[3];
    s32 sp48[3];
    s32 sp58[3];
    f32 sp68[3];
    void *sp7C;
    u16 sp86;                                       /* compiler-managed */
    u16 *sp8C;
    s32 sp94;
    s32 sp9C;
    s32 spA4;
    M2C_UNK *var_a0;
    f32 var_fs0;
    s16 *var_s4;
    s16 temp_lo;
    s16 temp_s0_3;
    s16 temp_s1_4;
    s32 *temp_s1_2;
    s32 temp_fv0;
    s32 temp_fv0_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1_3;
    s32 temp_s2;
    s32 temp_v1_2;
    s32 temp_v1_4;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    u16 *var_s7;
    u16 temp_v0;
    u32 var_s5;
    u32 var_s5_2;
    void *temp_s1;
    void *temp_v1;
    void *temp_v1_3;

    D_8011B8D0 = 1;
    sp7C = arg0;
    if (M2C_FIELD(&D_8008582C, u16 *, 4) == 4) {
        return func_80120E8C(&D_800587D8, M2C_FIELD(&D_8008582C, u16 *, 4), &func_8000B1D4);
    }
    temp_s1 = D_800587C4;
    func_8000D6D4(temp_s1 + 7, M2C_FIELD(&D_8008582C, u16 *, 4) + 1, 0);
    M2C_FIELD(temp_s1, s8 *, 8) = 0x20;
    var_s5 = 0;
    func_80007758((s32) &D_800587C4, 0x301, &func_8000B1D4);
    func_8001DC84(8);
    func_800075C8(&D_800C0140, 8, 4U, 1);
    func_8000E0FC((s32) &D_800593FC, 0, 4, 0x302, 0U, 1U);
    var_fs0 = 82.0f;
    var_s7 = &D_80122048;
    var_s4 = &D_80122050;
    var_s3 = 0x10;
    sp8C = &D_80122040;
    sp94 = 0x317;
    sp9C = 0x315;
    sp86 = 0;
    spA4 = 0x313;
    func_80021E40(0x302, 20.0f, 61.0f, 0, 0x118U, 2U, 0xFFU, 0xFFU, 0xFFU);
    func_8001DC84(8);
    func_800075C8(&D_800C0140, 8, 4U, 1);
    do {
        if (*sp8C != 0) {
            temp_s1_2 = (var_s5 * 4) + &D_80122058;
            temp_s0 = (var_s3 + 0x301) & 0xFFFF;
            func_80021F10(temp_s0, *temp_s1_2, 46.0f, var_fs0, 0);
            func_80021F90(temp_s0, &func_8000B2C0);
            func_80021F10((var_s3 + 0x302) & 0xFFFF, *temp_s1_2, 46.0f, var_fs0, 0);
            func_8001DC84(8);
            func_800075C8(&D_800C0140, 5, 1U, 1);
            func_8000D6D4(M2C_FIELD(&D_8005880C, s8 **, 0), (s32) *var_s7, 0);
            M2C_FIELD(&D_8005880C, s32 *, 8) = 0x73;
            temp_s0_2 = (s32) var_fs0 - 8;
            M2C_FIELD(&D_8005880C, s32 *, 0xC) = temp_s0_2;
            func_80007680((s32) &D_8005880C, spA4, &func_8000B1F4);
            func_8001DC84(8);
            func_800075C8(&D_800C0140, 5, 1U, 1);
            D_800587F4 = 0x8F;
            D_800587F8 = temp_s0_2;
            func_80007680((s32) &D_800587EC, sp9C, &func_8000B1F4);
            func_8001DC84(8);
            func_800075C8(&D_800C0140, 5, 1U, 1);
            func_8000D6D4(M2C_FIELD(&D_8005880C, s8 **, 0), (s32) *var_s4, 0);
            D_80058814 = 0xAC;
            D_80058818 = temp_s0_2;
            func_80007680((s32) &D_8005880C, sp94, &func_8000B1F4);
            func_8001DC84(8);
            func_800075C8(&D_800C0140, 5, 1U, 1);
            var_v0_2 = 0xC7;
            if ((*var_s4 * *var_s7) == 0x64) {
                var_v0_2 = 0xC3;
            }
            D_80058804 = var_v0_2;
            temp_fv0 = (s32) var_fs0;
            temp_s1_3 = temp_fv0 - 8;
            D_80058808 = temp_s1_3;
            func_80007680((s32) (&D_80058808 - 0xC), var_s3 + 0x309, &func_8000B1F4);
            func_8001DC84(8);
            func_800075C8(&D_800C0140, 5, 1U, 1);
            func_8000D6D4(M2C_FIELD(&D_8005880C, s8 **, 0), *var_s4 * *var_s7, 0);
            M2C_FIELD(&D_8005880C, s32 *, 8) = 0xE2;
            M2C_FIELD(&D_8005880C, s32 *, 0xC) = temp_s1_3;
            func_80007680((s32) &D_8005880C, var_s3 + 0x30B, &func_8000B1F4);
            func_8001DC84(8);
            func_800075C8(&D_800C0140, 5, 1U, 1);
            temp_lo = *var_s4 * *sp8C;
            temp_s0_3 = temp_lo & ((s32) ~temp_lo >> 0x1F);
            func_8000D6D4(M2C_FIELD(&D_8005880C, s8 **, 0), (s32) temp_s0_3, 0);
            D_80058814 = 0x116;
            D_80058818 = temp_s1_3;
            func_80007680((s32) &D_8005880C, var_s3 + 0x30D, &func_8000B194);
            func_8001DC84(8);
            func_800075C8(&D_800C0140, 5, 1U, 1);
            if ((*var_s4 * *var_s7) == temp_s0_3) {
                temp_v1 = M2C_FIELD(func_800277D0(&func_800098D8, 0, 0, 0xFA, 0x800, 0, 0), M2C_UNK **, 0x24);
                M2C_FIELD(temp_v1, s32 *, 0) = 0xD2;
                M2C_FIELD(temp_v1, s32 *, 4) = (s32) (temp_fv0 - 9);
                M2C_FIELD((temp_v1 + 4), s32 *, 4) = (s32) (var_s3 + 0x30C);
            }
            var_fs0 += 36.0f;
        }
        temp_v0 = *var_s7;
        sp8C += 2;
        sp94 += 0x10;
        var_s7 += 2;
        temp_v1_2 = *var_s4 * temp_v0;
        sp9C += 0x10;
        var_s4 += 2;
        var_s3 += 0x10;
        spA4 += 0x10;
        var_s5 += 1;
        temp_s1_4 = sp86 + temp_v1_2;
        sp86 = temp_s1_4;
    } while (var_s5 < 3U);
    func_80021E40(0x302, 20.0f, var_fs0 - 12.0f, 0, 0x118U, 2U, 0xFFU, 0xFFU, 0xFFU);
    func_8001DC84(8);
    func_800075C8(&D_800C0140, 0x1E, 6U, 1);
    func_8000D6D4(M2C_FIELD(&D_8005880C, s8 **, 0), (s32) temp_s1_4, 0);
    D_80058814 = 0xE2;
    temp_fv0_2 = (s32) (var_fs0 + 3.0f);
    temp_s2 = temp_fv0_2 - 8;
    D_80058818 = temp_s2;
    func_80007680((s32) &D_8005880C, 0x361, &func_8000B1F4);
    func_8001DC84(8);
    func_800075C8(&D_800C0140, 0xF, 3U, 1);
    func_8000D6D4(M2C_FIELD(&D_8005880C, s8 **, 0), 0x64, 0);
    D_80058814 = 0x116;
    D_80058818 = temp_s2;
    func_80007680((s32) &D_8005880C, 0x363, &func_8000B194);
    if (temp_s1_4 == 0x64) {
        temp_v1_3 = M2C_FIELD(func_800277D0(&func_800098D8, 0, 0, 0xFA, 0x800, 0, 0), M2C_UNK **, 0x24);
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xD2;
        M2C_FIELD(temp_v1_3, s32 *, 4) = (s32) (temp_fv0_2 - 9);
        M2C_FIELD((temp_v1_3 + 4), s32 *, 4) = 0x362;
    }
    func_8001DC84(8);
    func_800075C8(&D_800C0140, 0xFA, 0x1EU, 1);
    func_80021D18(0x300);
    sp28[0] = M2C_FIELD(&D_800BFE60, s32 *, 0);
    sp28[1] = M2C_FIELD(&D_800BFE60, s32 *, 4);
    sp28[2] = M2C_FIELD(&D_800BFE60, s32 *, 8);
    sp38[0] = M2C_FIELD(&D_800BFE6C, s32 *, 0);
    sp38[1] = M2C_FIELD(&D_800BFE6C, s32 *, 4);
    sp38[2] = M2C_FIELD(&D_800BFE6C, s32 *, 8);
    var_s5_2 = 0;
    sp48[0] = 0;
    sp58[0] = 0;
    sp48[1] = 460.8f;
    sp48[2] = 25.6f;
    sp58[1] = 204.8f;
    sp58[2] = 732.16f;
    do {
        func_800097EC(sp28, sp48, sp38, sp58);
        func_800278F8(1);
        var_s5_2 += 1;
    } while (var_s5_2 < 0x18U);
    if ((s16) (u16) sp86 < 0x64) {
        D_80122160 = 0;
    }
    if ((s16) (u16) sp86 >= *(&D_8012202C + (M2C_FIELD(&D_8008582C, u16 *, 4) * 2))) {
        func_8001DDF0(D_8011F7F4, 0xA);
        func_8002050C(3);
        temp_v1_4 = unset_v0;
        if (temp_v1_4 != 1) {
            if (temp_v1_4 >= 2) {
                if (temp_v1_4 != 2) {
                    if (temp_v1_4 != 3) {
                        return func_801216D8();
                    }
                    func_80000A3C(D_8009E928, 0x800, 0);
                    if (M2C_FIELD(&D_8008582C, u16 *, 4) == 3) {
                        sp68[0] = M2C_FIELD(sp7C, f32 *, 0x68);
                        sp68[1] = M2C_FIELD(sp7C, f32 *, 0x6C) + 230.4f;
                        sp68[2] = M2C_FIELD(sp7C, f32 *, 0x70);
                        func_8001DDF0(D_8011F7F4, 0x1C);
                        func_800082C8(&D_800C0140, sp68, 5, 0xA);
                        return func_801217E8();
                    }
                    if (M2C_FIELD(&D_8008582C, u16 *, 4) == 4) {
                        sp68[0] = M2C_FIELD(sp7C, f32 *, 0x68);
                        sp68[1] = M2C_FIELD(sp7C, f32 *, 0x6C) + 230.4f;
                        sp68[2] = M2C_FIELD(sp7C, f32 *, 0x70);
                        func_8001DDF0(D_8011F7F4, 0x1C);
                        func_800082C8(&D_800C0140, sp68, 7, 0x18);
                        return func_801217E8();
                    }
                    func_80007758((s32) &D_80058624, 0x301, &func_8000B1B4);
                    func_800075C8(&D_800C0140, 0x64, 8U, 1);
                    func_80021D18(0x300);
                    if ((M2C_FIELD(&D_8008582C, u16 *, 4) == 3) && (D_80122160 != 0)) {
                        func_8001DC84(0x20);
                        func_80007758((s32) &D_800586F0, 0x301, &func_8000B1B4);
                        func_800075C8(&D_800C0140, 0x64, 8U, 1);
                        func_80021D18(0x300);
                    }
                    var_v0 = 1;
                    if (M2C_FIELD(&D_8008582C, u16 *, 4) == 3) {
                        return func_801218CC(M2C_FIELD(&D_8008582C, u16 *, 4));
                    }
                    /* Duplicate return node #50. Try simplifying control flow for better match */
                    return var_v0;
                }
                return func_801216D0(D_8009E928);
            }
            if (temp_v1_4 != 0) {
                return func_801216D8();
            }
            return func_801216D0(D_8009E928);
        }
        return func_801216D0(D_8009E928);
    }
    var_a0 = &D_800586AC;
    if ((u16) M2C_FIELD(&D_8008582C, u16 *, 4) < 4U) {
        var_a0 = &D_80058668;
    }
    func_80007758((s32) var_a0, 0x301, &func_8000B194);
    func_8001DDF0(D_8011F7F4, 0x18);
    func_800075C8(&D_800C0140, 0x64, 8U, 1);
    func_80021D18(0x300);
    var_v0 = 0;
    return var_v0;
}
