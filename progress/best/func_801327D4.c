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

void func_80021BEC(void *, s16); /* matched callee */
void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
M2C_UNK func_80121C70();                            /* extern */
M2C_UNK func_80121DD8(s32);                            /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
extern void *D_8009E928;
extern u8 D_8011F817;
extern M2C_UNK func_801253D4;
extern M2C_UNK func_801254DC;

void func_801327D4(void) {
    f32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    f32 temp_fs0;
    f32 temp_fv0;
    s16 temp_a0;
    s32 temp_a0_2;
    s32 var_a0;
    void *temp_a1;
    void *temp_s3;
    void *temp_v0;
    void *temp_v0_2;

    temp_a1 = (char *)&func_801253D4 + 0x44;
    sp18 = M2C_FIELD(&func_801253D4, f32 *, 0x44);
    sp1C = M2C_FIELD(temp_a1, s32 *, 4);
    sp20 = M2C_FIELD(temp_a1, s32 *, 8);
    sp24 = M2C_FIELD(temp_a1, s32 *, 0xC);
    sp28 = M2C_FIELD(temp_a1, s32 *, 0x10);
    temp_s3 = D_8009E928;
    temp_v0 = func_80021F10(0xFFEE, 0x11000013, 255.0f, 180.0f, 0);
    func_80021BEC(temp_v0, 0x514);
    temp_v0_2 = func_80021F10(0xFFEE, 0x11000000, 255.0f, 180.0f, 0);
    func_80021BEC(temp_v0_2, 0x4B0);
    M2C_FIELD(&func_801254DC, f32 *, 0x14) = 0.0f;
    M2C_FIELD(&func_801254DC, u8 *, 6) = 0U;
    temp_fs0 = (&sp18)[D_8011F817];
    func_800278F8(1);
    if ((M2C_FIELD((&D_8011F817 - 0x3B), s32 *, 0) & 0x100) || ((temp_a0 = M2C_FIELD(temp_s3, s16 *, 2), (((temp_a0 != 0x900) & (temp_a0 != 0xA00)) != 0)) && (temp_a0 != 0xB00))) {
        M2C_FIELD(temp_v0, u16 *, 0x158) = (u16) (M2C_FIELD(temp_v0, u16 *, 0x158) | 0x20);
        M2C_FIELD(temp_v0_2, u16 *, 0x158) = (u16) (M2C_FIELD(temp_v0_2, u16 *, 0x158) | 0x20);
        M2C_FIELD(&func_801254DC, u8 *, 6) = 0U;
        M2C_FIELD(&func_801254DC, f32 *, 0x14) = 0.0f;
        func_80121C70();
        return;
    }
    M2C_FIELD(temp_v0, u16 *, 0x158) = (u16) (M2C_FIELD(temp_v0, u16 *, 0x158) & 0xFFDF);
    temp_fv0 = M2C_FIELD(&func_801254DC, f32 *, 0x14) + temp_fs0;
    M2C_FIELD(temp_v0_2, u16 *, 0x158) = (u16) (M2C_FIELD(temp_v0_2, u16 *, 0x158) & 0xFFDF);
    M2C_FIELD(&func_801254DC, f32 *, 0x14) = temp_fv0;
    if (M2C_FIELD(&func_801254DC, u8 *, 6) != 0) {

    }
    if (temp_fv0 > 1.0f) {
        M2C_FIELD(&func_801254DC, f32 *, 0x14) = 1.0f;
    }
    if (M2C_FIELD(&func_801254DC, f32 *, 0x14) < 0.0f) {
        M2C_FIELD(&func_801254DC, f32 *, 0x14) = 0.0f;
    }
    var_a0 = (s32) (M2C_FIELD(&func_801254DC, f32 *, 0x14) * 20.0f);
    if (var_a0 >= 0x14) {
        var_a0 = 0x13;
    }
    temp_a0_2 = var_a0 - 1;
    if (temp_a0_2 == -1) {
        func_80121DD8(temp_a0_2);
        return;
    }
    M2C_FIELD(temp_v0_2, s32 *, 0x110) = (s32) (temp_a0_2 + 0x11000000);
    M2C_FIELD(temp_v0_2, u16 *, 0x158) = (u16) (M2C_FIELD(temp_v0_2, u16 *, 0x158) & 0xFFDF);
    func_80121C70(temp_a0_2);
}
