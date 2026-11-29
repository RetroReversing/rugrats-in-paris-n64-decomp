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

void func_80021CB4(s32); /* matched callee */
void func_80021D18(s32); /* matched callee */
void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
M2C_UNK func_800090FC(M2C_UNK, u16, M2C_UNK, M2C_UNK); /* extern */
s32 func_80009304(u16 *, u16 *, M2C_UNK32, M2C_UNK32); /* extern */
M2C_UNK func_80021F90(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_800220A4(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8002798C();                            /* extern */
extern M2C_UNK D_8005A464;
extern void *D_80117824;
extern u8 D_8011B8D0;
extern u16 D_8011F7F6;
extern u16 D_8011F7F8[];
extern u8 D_8011F968;
extern M2C_UNK func_800091D4;
extern M2C_UNK func_80009220;
extern M2C_UNK func_8000926C;
extern M2C_UNK func_800092B8;

void func_8000949C(void) {
    u16 sp18;
    u16 sp1A;
    M2C_UNK *var_a1;
    s32 temp_s0;
    s32 var_v0;
    u32 var_s3;
    void *temp_v0;
    void *temp_v0_2;

    var_s3 = 0;
    temp_s0 = *M2C_FIELD(D_80117824, s32 **, 0x24);
    temp_v0 = func_80021F10(0x8800, 0x1F000028, 0.0f, 0.0f, 0);
    M2C_FIELD(temp_v0, s32 *, 0x154) = 0x1F000037;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x114) = &D_8005A464;
    M2C_FIELD(temp_v0, M2C_UNK32 *, 0x11C) = 0xC28C0000;
    M2C_FIELD(temp_v0, f32 *, 0x128) = 0.5f;
    M2C_FIELD(temp_v0, f32 *, 0x124) = 0.5f;
    M2C_FIELD(temp_v0, f32 *, 0x118) = 50.0f;
    func_800090FC(0x8900, D_8011F7F8[0], 0x42800000, 0xC29C0000);
    temp_v0_2 = func_80021F10(0x8801, 0x1F000028, 0.0f, 0.0f, 0);
    M2C_FIELD(temp_v0_2, s32 *, 0x154) = 0x1F000036;
    M2C_FIELD(temp_v0_2, M2C_UNK **, 0x114) = &D_8005A464;
    M2C_FIELD(temp_v0_2, M2C_UNK32 *, 0x11C) = 0xC28C0000;
    M2C_FIELD(temp_v0_2, f32 *, 0x128) = 0.5f;
    M2C_FIELD(temp_v0_2, f32 *, 0x124) = 0.5f;
    M2C_FIELD(temp_v0_2, f32 *, 0x118) = 230.0f;
    func_800090FC(0x8A00, D_8011F7F6, 0x43740000, 0xC29C0000);
    D_8011B8D0 = 0;
    sp18 = D_8011F7F6;
    sp1A = D_8011F7F8[0];
    var_v0 = 0U < 0xC8U;
    do {
        if (var_v0 != 0) {
            func_80021F90(0x8800, &func_800091D4);
            func_80021F90(0x8801, &func_800091D4);
            func_800220A4(0x8900, &func_80009220);
            var_a1 = &func_80009220;
        } else {
            func_80021F90(0x8800, &func_8000926C);
            func_80021F90(0x8801, &func_8000926C);
            func_800220A4(0x8900, &func_800092B8);
            var_a1 = &func_800092B8;
        }
        func_800220A4(0x8A00, var_a1);
        if (D_8011B8D0 != 0) {
            if (var_s3 < 0xC8U) {
                var_s3 = 0xC8;
            }
        } else {
            var_s3 = var_s3 & -((func_80009304(&sp18, &sp1A, M2C_FIELD(temp_v0, M2C_UNK32 *, 0x11C), M2C_FIELD(temp_v0_2, M2C_UNK32 *, 0x11C)) & 0xFF) == 0) & -(temp_s0 != 1);
            if (D_8011F968 != 0) {
                var_s3 = 0;
                D_8011F968 = 0;
            }
        }
        func_800278F8(1);
        var_s3 += 1;
        var_v0 = var_s3 < 0xC8U;
    } while (var_s3 < 0x104U);
    D_8011B8D0 = 0;
    func_80021CB4(0x8800);
    func_80021CB4(0x8801);
    func_80021D18(0x8900);
    func_80021D18(0x8A00);
    func_8002798C();
}
