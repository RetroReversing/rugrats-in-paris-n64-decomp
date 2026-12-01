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

void func_80007758(s32, s32, s32 *); /* matched callee */
s8 * func_8000D6D4(s8 *, s32, s32); /* matched callee */
u8 * func_8000D8D8(u8 *, u8 *); /* matched callee */
f32 func_8000DD44(void *, f32 *); /* matched callee */
void * func_80021E40(s32, f32, f32, s32, u16, u16, u8, u8, u8); /* matched callee */
M2C_UNK func_80120DE4(s8 *, s32);                      /* extern */
M2C_UNK func_80120E50(s32 *);                          /* extern */
M2C_UNK func_80021F90(M2C_UNK, M2C_UNK *);          /* extern */
extern u8 *D_80058854;
extern s32 D_8005885C;
extern s32 D_80058860;
extern M2C_UNK D_8005887C;
extern s32 D_800599F4;
extern u8 *D_800599F8;
extern s32 D_80059A04;
extern s32 D_80059A08;
extern s32 D_80059A18;
extern s32 D_80059A1C;
extern s32 D_8011BE78;
extern u8 D_8011F817;
extern s32 func_8000B194;
extern s32 func_8000B1B4;
extern s32 func_8000B1F4;
extern M2C_UNK func_8000B2C0;
extern M2C_UNK func_80121D48;

typedef struct {
    char pad0[0x1F0];
    s32 m1F0;
} Rec_func_80136F0C_func_80121F5C;
extern Rec_func_80136F0C_func_80121F5C func_80121F5C;

void func_80136F0C(void) {
    f32 sp28;
    f32 temp_fv0;
    s32 *temp_a0_2;
    s8 *temp_a0;
    s8 *temp_v0;

    D_8011BE78 = *(s32 *)((D_8011F817 * 4) + ((func_80121F5C.m1F0 * 0x14) + (&func_80121D48 + 0xE8)));
    func_8000D8D8(D_80058854, *(&D_8005887C + (*(&func_80121D48 + 0x1EC + (func_80121F5C.m1F0 * 0x24)) * 4)));
    D_8005885C = 0xA0;
    D_80058860 = 0x38;
    func_80007758((s32) &D_80058854, 0x8000, &func_8000B1F4);
    temp_fv0 = func_8000DD44(&D_80058854, &sp28);
    func_80021E40(0x8002, temp_fv0, 68.0f, 0, (u16) ((s32) sp28 & 0xFFFF), 2U, 0U, 0U, 0U);
    func_80021F90(0x8002, &func_8000B2C0);
    func_80021E40(0x8003, temp_fv0, 68.0f, 0, (u16) ((s32) sp28 & 0xFFFF), 2U, 0xA0U, 0xA0U, 0xFFU);
    D_80059A04 = 0xA0;
    D_80059A08 = 0x48;
    func_80007758((s32) (&D_80059A04 - 8), 0x8004, &func_8000B1B4);
    temp_v0 = func_8000D6D4((s8 *) D_80058854, D_8011BE78, 1);
    *temp_v0 = 0x20;
    temp_a0 = temp_v0 + 1;
    if (*(&func_80121D48 + 0x1EC + (func_80121F5C.m1F0 * 0x24)) == 2) {
        func_80120DE4(temp_a0, D_800599F4);
        return;
    }
    func_8000D8D8((u8 *) temp_a0, D_800599F8);
    D_8005885C = 0xA0;
    D_80058860 = 0x54;
    temp_a0_2 = &D_8005885C - 8;
    if (*(&func_80121D48 + 0x1EC + (func_80121F5C.m1F0 * 0x24)) == 2) {
        func_80120E50(temp_a0_2);
        return;
    }
    func_80007758((s32) temp_a0_2, 0x8006 & 0xFFFF, &func_8000B194);
    D_80059A18 = 0xA0;
    D_80059A1C = 0x60;
    func_80007758((s32) (&D_80059A18 - 8), 0x8008 & 0xFFFF, &func_8000B1B4);
}
