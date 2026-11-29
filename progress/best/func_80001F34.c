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

void func_8000B528(s32); /* matched callee */
void func_8001BD50(s32); /* matched callee */
void func_8001C2C0(s32); /* matched callee */
s32 func_8001C35C(void); /* matched callee */
void func_8001DADC(s16); /* matched callee */
void func_8001DB38(s16); /* matched callee */
void func_8002050C(s32); /* matched callee */
void func_800206B4(f32, f32, f32); /* matched callee */
void func_80026690(s32); /* matched callee */
void func_800278F8(s32); /* matched callee */
void func_8002B548(f32); /* matched callee */
void func_8002B564(f32); /* matched callee */
void func_8002B9DC(s32); /* matched callee */
M2C_UNK func_8000B54C(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8000B7C8();                            /* extern */
M2C_UNK func_8001D734(s8);                          /* extern */
M2C_UNK func_800277D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_8002798C();                            /* extern */
s32 func_80027C4C(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK func_80124E54;
extern s32 D_800606B4;
extern s32 D_800BCB60;
extern s32 D_800BEB2C;
extern f32 D_800BFE60;
extern f32 D_800BFE64;
extern s32 D_800BFE68;
extern s32 D_800BFE6C;
extern f32 D_800BFE70;
extern s32 D_800BFE74;
extern s32 D_801172B4;
extern s32 D_8011BE64;
extern M2C_UNK D_8011F7DC;
extern u8 D_8011F810;
extern u8 D_8011F811;
extern s8 D_8011F939;
extern s32 D_8011F9E8;
extern M2C_UNK D_8011FE4C;
extern M2C_UNK D_8011FE6C;
extern M2C_UNK D_8011FFDC;
extern M2C_UNK D_801204A8;
extern M2C_UNK D_801205FC;
extern M2C_UNK D_80120B4C;
extern M2C_UNK D_80120B78;
extern M2C_UNK D_80120C10;
extern M2C_UNK D_80121388;
extern M2C_UNK D_80121714;
extern M2C_UNK D_80124CB0;
extern M2C_UNK D_80124D3C;
extern M2C_UNK D_80124DC8;
extern M2C_UNK func_8000AEB4;
extern M2C_UNK func_8011FDA0;
extern M2C_UNK func_80124E10;
extern M2C_UNK func_80124F00;
extern M2C_UNK func_801254DC;
extern M2C_UNK func_80125678;

void func_80001F34(void) {
    s32 unset_v0;
    M2C_UNK *var_s0;
    M2C_UNK *var_v0_2;
    M2C_UNK var_a1;
    M2C_UNK var_a3;
    s32 var_v0;
    s32 var_v1;
    s8 temp_v0;

    if ((M2C_FIELD(&D_8011F7DC, s32 *, 0) & 0x800) && (D_8011F939 == 0x25)) {
        do {
loop_3:
            func_8002050C(4);
            M2C_FIELD(&D_8011F7DC, s8 *, 0x15D) = (s8) unset_v0;
            temp_v0 = unset_v0;
            if (temp_v0 == M2C_FIELD((&D_8011F7DC + 0x15D), s8 *, 1)) {
                goto loop_3;
            }
        } while (temp_v0 == 0);
    }
    M2C_FIELD(&D_8011F7DC, s32 *, 0) = (s32) (M2C_FIELD(&D_8011F7DC, s32 *, 0) | 0x200);
    func_800278F8(2);
    func_8001C2C0(1);
    func_8000B7C8();
    M2C_FIELD(&D_8011F7DC, s32 *, 0) = (s32) (M2C_FIELD(&D_8011F7DC, s32 *, 0) & ~0x142);
    func_8001BD50((s32) D_8011F939);
    func_8002B548(256.0f);
    func_8001D734(D_8011F939);
    func_8000B528(0xBC);
    func_8000B528(0xBD);
    D_800606B4 = 2;
    D_8011BE64 = 0;
    D_8011F9E8 = 0;
    func_800206B4(1.0f, 1.0f, 1.0f);
    D_800BEB2C = 0;
    D_8011F9E8 = 0x1000;
    var_s0 = NULL;
    if ((M2C_FIELD(&D_8011F7DC, s32 *, 0) & 0x800) && (func_80027C4C(0xFAD40922, -1, 0) == 0)) {
        func_800277D0(&func_8000AEB4, 0, 0xFAD40922, 0xFF, 0x800, 0, 2);
    }
    D_800BFE68 = 0;
    D_800BFE6C = 0;
    D_800BFE74 = 0;
    D_800BFE60 = -1280.0f;
    D_800BFE64 = 512.0f;
    D_800BFE70 = 512.0f;
    func_8001DADC((s16) D_8011F811);
    func_8001DB38((s16) D_8011F810);
    switch (D_8011F939) {
    case 0x7:
        func_8002B548(256.0f);
        func_8002B564(10240.0f);
        var_s0 = &D_80120C10;
block_13:
        func_8000B54C(0, 0, 0x3F800000, 0);
        D_800BCB60 = 0x23;
        break;
    case 0x23:
        func_8002B548(256.0f);
        func_8002B564(15360.0f);
        var_s0 = &D_801204A8;
        goto block_13;
    case 0x24:
        func_8002B548(256.0f);
        func_8002B564(15360.0f);
        var_s0 = &func_8011FDA0;
        goto block_13;
    case 0x8:
        func_8002B548(256.0f);
        var_s0 = &D_80120B4C;
        func_8002B564(4352.0f);
        var_a3 = 0xBF800000;
        var_a1 = 0;
block_42:
        func_8000B54C(0, var_a1, 0x3F800000, var_a3);
        D_800BCB60 = 0x40;
        break;
    case 0x9:
        func_8002B548(256.0f);
        func_8002B564(4352.0f);
        var_s0 = &D_8011FE4C;
block_41:
        var_a1 = 0;
        var_a3 = 0;
        goto block_42;
    case 0xA:
        func_8002B548(256.0f);
        func_8002B564(25600.0f);
        func_8000B54C(0, 0, 0x3F800000, 0);
        var_s0 = &func_8011FDA0;
        D_800BCB60 = 0xC0;
        var_v1 = D_8011F9E8 + 0x1800;
block_44:
        D_8011F9E8 = var_v1;
        break;
    case 0xB:
        func_8002B548(256.0f);
        func_8002B564(25600.0f);
        func_8000B54C(0, 0, 0x3F800000, 0);
        var_s0 = &func_8011FDA0;
        D_800BCB60 = 0xC0;
        var_v1 = D_8011F9E8 + 0x1800;
        goto block_44;
    case 0xE:
        func_8002B548(256.0f);
        func_8002B564(6400.0f);
        var_s0 = &func_8011FDA0;
        func_8000B54C(0, 0, 0x3F800000, 0);
        var_v0 = 0x40;
block_34:
        D_800BCB60 = var_v0;
        D_800BEB2C = 1;
        break;
    case 0x11:
        func_8002B548(256.0f);
        func_8002B564(25600.0f);
        var_s0 = &func_8011FDA0;
        goto block_41;
    case 0x0:
    case 0x1:
    case 0x2:
    case 0x3:
    case 0x4:
    case 0x5:
    case 0x6:
        D_800606B4 = 3;
        func_8002B548(192.0f);
        func_8002B564(26880.0f);
        func_8000B54C(0, 0, 0x3F800000, 0);
        var_s0 = &func_8011FDA0;
        D_800BCB60 = 0x13;
        D_800BEB2C = 1;
        var_v1 = D_8011F9E8 + 0x2800;
        goto block_44;
    case 0xF:
        func_8002B548(256.0f);
        func_8002B564(6400.0f);
        var_s0 = &func_8011FDA0;
        goto block_41;
    case 0x10:
        func_8002B548(256.0f);
        func_8002B564(6400.0f);
        var_s0 = &D_8011FE6C;
        goto block_41;
    case 0x12:
        func_8002B548(256.0f);
        func_8002B564(11520.0f);
        var_s0 = &D_801205FC;
        goto block_41;
    case 0x14:
        D_800606B4 = 3;
        func_8002B548(256.0f);
        func_8002B564(6400.0f);
        var_s0 = &func_8011FDA0;
        func_8000B54C(0, 0, 0x3F800000, 0);
        var_v0_2 = &D_80124CB0;
block_33:
        M2C_FIELD(&func_801254DC, M2C_UNK **, 0x34) = var_v0_2;
        var_v0 = 5;
        goto block_34;
    case 0x15:
        D_800606B4 = 3;
        func_8002B548(256.0f);
        func_8002B564(6400.0f);
        var_s0 = &func_8011FDA0;
        func_8000B54C(0, 0, 0x3F800000, 0);
        var_v0_2 = &D_80124DC8;
        goto block_33;
    case 0x16:
        D_800606B4 = 3;
        func_8002B548(256.0f);
        func_8002B564(8960.0f);
        var_s0 = &func_8011FDA0;
        func_8000B54C(0, 0, 0x3F800000, 0);
        var_v0_2 = &D_80124D3C;
        goto block_33;
    case 0x17:
        D_800606B4 = 3;
        func_8002B548(256.0f);
        func_8002B564(6400.0f);
        var_s0 = &func_8011FDA0;
        func_8000B54C(0, 0, 0x3F800000, 0);
        var_v0_2 = (M2C_UNK *)((s8 *)&func_80124F00 + 0x184);
        goto block_33;
    case 0x18:
        D_800606B4 = 3;
        func_8002B548(256.0f);
        func_8002B564(11520.0f);
        var_s0 = &func_8011FDA0;
        func_8000B54C(0, 0, 0x3F800000, 0);
        var_v0_2 = (M2C_UNK *)((s8 *)&func_80124E10 + 0xD0);
        goto block_33;
    case 0x19:
        D_800606B4 = 3;
        func_8002B548(256.0f);
        func_8002B564(6400.0f);
        var_s0 = &func_8011FDA0;
        func_8000B54C(0, 0, 0x3F800000, 0);
        var_v0_2 = (M2C_UNK *)((s8 *)&func_80124F00 + 0x6C);
        goto block_33;
    case 0x1A:
        D_800606B4 = 3;
        func_8002B548(256.0f);
        func_8002B564(6400.0f);
        var_s0 = &func_8011FDA0;
        func_8000B54C(0, 0, 0x3F800000, 0);
        var_v0_2 = (M2C_UNK *)((s8 *)&func_80124F00 + 0x210);
        goto block_33;
    case 0x1B:
        D_800606B4 = 3;
        func_8002B548(256.0f);
        func_8002B564(6400.0f);
        var_s0 = &func_8011FDA0;
        func_8000B54C(0, 0, 0x3F800000, 0);
        var_v0_2 = (M2C_UNK *)((s8 *)&func_80124F00 + 0xF8);
        goto block_33;
    case 0x1C:
        D_800606B4 = 3;
        func_8002B548(256.0f);
        func_8002B564(6400.0f);
        var_s0 = &func_8011FDA0;
        func_8000B54C(0, 0, 0x3F800000, 0);
        var_v0_2 = &func_80124E54;
        goto block_33;
    case 0x1D:
        func_8002B548(256.0f);
        func_8002B564(11520.0f);
        var_s0 = &D_8011FFDC;
        goto block_41;
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2A:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x2E:
    case 0x2F:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
        func_8002B548(256.0f);
        func_8002B564(11520.0f);
        var_s0 = &D_80121714;
        goto block_41;
    case 0x1E:
    case 0x1F:
    case 0x20:
    case 0x21:
        func_8002B548(256.0f);
        var_s0 = &func_8011FDA0;
        func_8002B564(1280.0f);
        func_8000B54C(0, 0, 0x3F800000, 0xBF800000);
        D_800BCB60 = 0x44;
        break;
    case 0x22:
        func_8002B548(256.0f);
        func_8002B564(6400.0f);
        var_s0 = &func_8011FDA0;
        func_8000B54C(0, 0, 0x3F800000, 0);
        D_800BCB60 = 0;
        break;
    case 0x25:
        func_8002B548(256.0f);
        var_s0 = &D_80121388;
        func_8002B564(11520.0f);
        break;
    case 0x13:
        func_8002B548(256.0f);
        func_8002B564(11520.0f);
        var_s0 = (M2C_UNK *)((s8 *)&func_80125678 + 0x15C);
        goto block_41;
    case 0x39:
        D_800606B4 = 2;
        func_8002B548(192.0f);
        func_8002B564(25600.0f);
        func_8000B54C(0, 0, 0x3F800000, 0);
        var_s0 = &D_80120B78;
        D_800BCB60 = 0xC;
        var_v1 = D_8011F9E8 + 0x6000;
        goto block_44;
    }
loop_45:
    if (func_8001C35C() & 0xFF) {
        func_800278F8(1);
        goto loop_45;
    }
    if (D_8011F9E8 != 0) {
        func_80026690(D_8011F9E8);
        D_8011BE64 = unset_v0;
        D_801172B4 = unset_v0;
    }
    func_800277D0(var_s0, 0, 0, 0xFF, 0x2000, 0, 1);
    func_8002B9DC(0);
    func_8002798C();
}
