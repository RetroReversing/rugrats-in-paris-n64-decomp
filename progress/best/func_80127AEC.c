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

void func_80008B9C(void); /* matched callee */
void func_80008BE4(void); /* matched callee */
void func_80008C80(void); /* matched callee */
void func_8000B428(s32, s32, s32); /* matched callee */
void func_8001B368(void); /* matched callee */
void func_8001C334(s32); /* matched callee */
s32 func_8001C35C(void); /* matched callee */
void func_8001DB94(s32); /* matched callee */
void func_80021BEC(void *, s16); /* matched callee */
void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
s32 func_80024844(void); /* matched callee */
void * func_800277D0(void *, s32, s32, s32, s32, s32, s32); /* matched callee */
void func_800278F8(s32); /* matched callee */
void func_8002A448(s8, s8, s8); /* matched callee */
M2C_UNK func_801200C8();                               /* extern */
M2C_UNK func_801201A4();                               /* extern */
M2C_UNK func_800077DC(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8000B628(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_8002CAE4(void *, s32, s32);            /* extern */
M2C_UNK func_8011FDE8();                            /* extern */
extern M2C_UNK func_8012021C;
extern s32 func_801230E4;
extern M2C_UNK func_80123120;
extern M2C_UNK D_80058F14;
extern M2C_UNK D_8008582C;
extern M2C_UNK D_800BCC68;
extern f32 D_800BFE60;
extern f32 D_800BFE64;
extern f32 D_800BFE68;
extern f32 D_800BFE6C;
extern f32 D_800BFE70;
extern f32 D_800BFE74;
extern M2C_UNK D_800C0140;
extern M2C_UNK D_801177B0;
extern s32 D_80117828;
extern s32 D_8011F7DC;
extern u16 D_8011F7F4;
extern M2C_UNK func_80009AB0;
extern M2C_UNK func_8000B718;
extern M2C_UNK func_801203F0;
extern M2C_UNK func_801204A8;
extern M2C_UNK func_801207FC;
extern M2C_UNK func_801223C0;
extern M2C_UNK func_801230F8;

void func_80127AEC(void) {
    s32 temp_a1;
    s32 var_v0;
    s32 var_v1;
    void *temp_v0;

    func_8002A448(0, 0, 0);
    func_8001B368();
    func_8000B428(0x3E8, 0, 0);
    func_8000B628(&D_800BCC68, &D_801177B0, 0x3E8, &func_8000B718);
    temp_v0 = func_80024844();
    M2C_FIELD(temp_v0, f32 *, 0x14) = -85.3248f;
    M2C_FIELD(temp_v0, f32 *, 0x18) = 25.6f;
    M2C_FIELD(temp_v0, f32 *, 0x1C) = -128.0f;
    M2C_FIELD(temp_v0, f32 *, 0x20) = 85.3248f;
    M2C_FIELD(temp_v0, f32 *, 0x24) = 256.0f;
    M2C_FIELD(temp_v0, f32 *, 0x28) = 128.0f;
    M2C_FIELD(temp_v0, f32 *, 0x10) = 128.0f;
    M2C_FIELD(temp_v0, s32 *, 0) = (s32) (M2C_FIELD(temp_v0, s32 *, 0) | 1);
    temp_a1 = D_8011F7F4 + 1;
    func_8002CAE4(temp_v0, temp_a1, temp_a1);
    func_8000B428(0x7D0, 0x11, 0x11);
    func_801230E4 = func_80024844() + 4;
    D_800BFE60 = 23.04f;
    D_800BFE64 = 483.84f;
    D_800BFE68 = 1761.28f;
    D_800BFE6C = 23.04f;
    D_800BFE70 = -53.76f;
    D_800BFE74 = -2065.92f;
    func_800277D0(&func_8012021C, (s32) (&func_801203F0 + 0x98), 0, 0xFA, 0x1000, 0, 0);
    func_800277D0((M2C_UNK *)((s8 *)&func_801204A8 + 0x68), (s32) &func_80009AB0, 0, 0xF9, 0x1000, 0, 0);
    var_v1 = 0;
    var_v0 = 0 & 0xFFFF;
    do {
        *(s32 *)((var_v0 * 4) + &func_80123120) = 0;
        var_v1 += 1;
        var_v0 = var_v1 & 0xFFFF;
    } while ((u32) (var_v1 & 0xFFFF) < 0xAU);
    func_80008C80();
    D_8011F7DC |= 0x100;
    func_8001DB94(5);
    func_8001C334(1);
    if (func_8001C35C() & 0xFF) {
        func_800278F8(1);
        func_801200C8();
        return;
    }
    M2C_FIELD(&func_801230F8, s32 *, 0x1C) = 0;
    M2C_FIELD(&D_8008582C, s16 *, 4) = 0;
    D_80117828 = 0;
    M2C_FIELD(&func_801230F8, s8 *, 0x20) = 0;
    func_80021BEC(func_80021F10(0xA000, 0x1C, 252.0f, 210.0f, 0), 0x190);
    func_80008B9C();
    func_80008BE4();
    func_8011FDE8();
    func_800077DC(&D_800C0140, &D_80058F14);
    func_800277D0((M2C_UNK *)((s8 *)&func_801207FC + 0xB0), 0, 0, 0xF9, 0x1000, 0, 0);
    func_800277D0((M2C_UNK *)((s8 *)&func_801223C0 + 0xE0), 0, 0, 0xC3, 0x1000, 0, 0);
    func_800278F8(1);
    func_801201A4();
}
