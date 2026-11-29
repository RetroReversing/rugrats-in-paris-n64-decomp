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

M2C_UNK func_8012064C();                               /* extern */
M2C_UNK func_80007890(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800097EC(s32 *, f32 *, s32 *, f32 *);  /* extern */
M2C_UNK func_8000BF64();                            /* extern */
s16 func_8002050C(M2C_UNK);                         /* extern */
s32 func_800205BC(M2C_UNK);                         /* extern */
void *func_800277D0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800278F8(u32);                         /* extern */
M2C_UNK func_8002798C();                            /* extern */
M2C_UNK func_80053A40(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80120564();                         /* extern */
s32 func_80120DEC(s32);                             /* extern */
extern M2C_UNK D_8008582C;
extern s32 D_8009E928;
extern M2C_UNK D_800BFE60;
extern M2C_UNK D_800BFE6C;
extern M2C_UNK D_800C0140;
extern s32 D_8011F7DC;
extern u8 D_8011F817;
extern M2C_UNK D_80120854;
extern M2C_UNK D_80121EE0;
extern M2C_UNK D_80122018;
extern M2C_UNK D_80122038;
extern M2C_UNK D_80122040;
extern M2C_UNK D_80122048;
extern s32 D_80122070;
extern u8 D_80122150;
extern u8 D_80122151;
extern u16 D_80122152;
extern u16 D_80122156;
extern s8 D_80122160;

void func_8013A788(void) {
    u8 sp[256];
    s32 sp20;
    s32 sp88;
    s32 sp8C;
    s32 sp90;
    s32 sp98;
    s32 sp9C;
    s32 spA0;
    f32 spA8[3];
    f32 spB8;
    f32 spBC;
    f32 spC0;
    s32 spCC;
    M2C_UNK var_a0;
    s16 var_s3;
    s32 *var_a2;
    s32 *var_a3;
    s32 temp_v0_2;
    s32 var_s0_2;
    s32 var_s2;
    s32 var_s4;
    u16 *temp_v1;
    u16 temp_v0_3;
    u16 temp_v1_2;
    u32 var_s0;
    void *temp_s1;
    void *temp_v0;

    var_a3 = &sp20;
    var_a2 = &D_80122070;
    do {
        M2C_FIELD(var_a3, s32 *, 0) = M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (&D_80122070 + 0x60));
    *var_a3 = *var_a2;
    D_80122160 = 1;
    spCC = D_8009E928;
loop_3:
    D_80122156 = 0;
    D_80122152 = 0;
    func_80053A40(&D_80122048, 0, 6);
    func_80053A40(&D_80122040, 0, 6);
    var_s4 = 0;
    if (!(D_8011F7DC & 0x800)) {
        func_80007890(&D_800C0140, *(&D_80122018 + (M2C_FIELD(&D_8008582C, u16 *, 4) * 4)));
    }
    D_80122150 = 0;
    D_80122151 = 0;
    D_8011F7DC &= ~0x100;
loop_6:
    var_s3 = func_8002050C(3);
    if (((s32) D_80122150 >> var_s3) & 1) {
        do {
            var_s3 = func_8002050C(3);
            func_800278F8(1U);
        } while (((s32) D_80122150 >> var_s3) & 1);
    }
    temp_s1 = M2C_FIELD(func_800277D0(&D_80120854, &D_80121EE0, 0, 0xF9, 0x800, 0, 0), M2C_UNK **, 0x24);
    M2C_FIELD(temp_s1, u16 *, 0) = 0U;
    temp_v0 = sp + (((D_8011F817 * 5) + M2C_FIELD(&D_8008582C, u16 *, 4)) * 4);
    var_s0 = M2C_FIELD(temp_v0, u32 *, 0x20);
    var_s2 = 0;
    if (M2C_FIELD(&D_8008582C, u16 *, 4) != 3) {
        if ((s32) M2C_FIELD(&D_8008582C, u16 *, 4) < 4) {
            if (M2C_FIELD(&D_8008582C, u16 *, 4) != 2) {
                func_80120564(M2C_FIELD(&D_8008582C, u16 *, 4));
                return;
            }
            if (func_800205BC(0x14) & 0xFF) {
                func_8002050C(2);
                func_80120564();
                return;
            }
            goto block_22;
        }
        var_a0 = 0x28;
        if (M2C_FIELD(&D_8008582C, u16 *, 4) != 4) {
            func_80120564(0x28U);
            return;
        }
        goto block_20;
    }
    var_a0 = 0x1E;
block_20:
    if (func_800205BC(var_a0) & 0xFF) {
        var_s2 = 1;
        M2C_FIELD(temp_s1, u16 *, 0) = (u16) *((func_8002050C(2) * 2) + &D_80122038);
        var_s0 = M2C_FIELD(temp_v0, u32 *, 0x20) / 3;
    }
block_22:
    if ((func_800205BC(4) & 0xFF) && (M2C_FIELD(temp_s1, u16 *, 0) == 0)) {
        M2C_FIELD(temp_s1, u16 *, 0) = 5U;
        var_s0 = var_s0 >> 3;
        var_s2 = 3;
    }
    if (((M2C_FIELD(&D_8008582C, u16 *, 4) != 0) & (var_s4 ^ 1)) && (func_800205BC(0xA) & 0xFF) && (M2C_FIELD(temp_s1, u16 *, 0) == 0) && ((u16) D_80122156 < 0x5DU)) {
        M2C_FIELD(temp_s1, u16 *, 0) = 4U;
        var_s4 = 1;
        var_s2 = 2;
    }
    temp_v1 = (var_s2 * 2) + &D_80122040;
    *temp_v1 += 1;
    temp_v1_2 = M2C_FIELD(temp_s1, u16 *, 0);
    D_80122152 += 1;
    if (temp_v1_2 == 0) {
        func_8012064C();
        return;
    }
    if (temp_v1_2 == 4) {
        D_80122156 += 8;
    }
    temp_v0_2 = 1 << var_s3;
    M2C_FIELD(temp_s1, s16 *, 2) = var_s3;
    D_80122150 |= temp_v0_2;
    D_80122151 |= temp_v0_2;
    if (var_s0 == 0) {
        var_s0 = 1;
    }
    func_800278F8(var_s0);
    if ((u16) D_80122156 >= 0x64U) {
        if (D_80122152 != 0) {
            do {
                func_800278F8(1U);
            } while (D_80122152 != 0);
        }
        sp88 = M2C_FIELD(&D_800BFE60, s32 *, 0);
        sp8C = M2C_FIELD(&D_800BFE60, s32 *, 4);
        sp90 = M2C_FIELD(&D_800BFE60, s32 *, 8);
        sp98 = M2C_FIELD(&D_800BFE6C, s32 *, 0);
        sp9C = M2C_FIELD(&D_800BFE6C, s32 *, 4);
        spA0 = M2C_FIELD(&D_800BFE6C, s32 *, 8);
        var_s0_2 = 0;
        spA8[0] = 25.6f;
        spA8[1] = 657.92f;
        spA8[2] = -58.88f;
        spB8 = 20.48f;
        spBC = 199.68f;
        spC0 = 327.68f;
        do {
            func_800097EC(&sp88, spA8, &sp98, &spB8);
            func_800278F8(1U);
            var_s0_2 += 1;
        } while (var_s0_2 < 0x18);
        D_8011F7DC |= 0x100;
        if (!(func_80120DEC(spCC) & 0xFF) || (func_800278F8(5U), temp_v0_3 = M2C_FIELD(&D_8008582C, u16 *, 4) + 1, M2C_FIELD(&D_8008582C, u16 *, 4) = temp_v0_3, (((u32) (temp_v0_3 & 0xFFFF) < 5U) == 0))) {
            func_800278F8(0x32U);
            func_8000BF64();
            func_8002798C();
            return;
        }
        goto loop_3;
    }
    goto loop_6;
}
