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

M2C_UNK func_80120800();                               /* extern */
M2C_UNK func_80120850();                               /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8002798C();                            /* extern */
extern s32 D_801213F8;
extern s32 D_801213FC;
extern M2C_UNK D_80121410;
extern f32 D_80121418;
extern s32 D_80121430;

void func_80138DBC(void) {
    f32 sp10;
    f32 sp18;
    f32 sp20;
f32 __repair_sp20_1;
    f32 sp28;
f32 __repair_sp28_1;
    f32 sp30;
    f32 sp38;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    void *temp_a0;

    __repair_rows: {
    temp_a0 = D_80121430 + (((D_801213F8 * 4) + D_801213FC) * 0xC);
    sp20 = M2C_FIELD(&D_80121410, f32 *, 0);
    sp28 = D_80121418;
    { void *__fence_temp_a0; do { __fence_temp_a0 = temp_a0; } while (0); (void)&temp_fv0;
    temp_fv0 = M2C_FIELD(__fence_temp_a0, f32 *, 0x74); }
    (void)&sp10;
    sp10 = temp_fv0;
    temp_fv0 = sp10;
    (void)&temp_fv0_2;
    temp_fv0_2 = M2C_FIELD(temp_a0, f32 *, 0x7C);
    (void)&sp18;
    sp18 = temp_fv0_2;
    (void)&sp30;
    sp30 = (temp_fv0 - M2C_FIELD(&D_80121410, f32 *, 0)) / 12.0f;
    (void)&sp38;
    sp38 = ((s32) temp_fv0_2 - (s32) D_80121418) / 12.0f;
    }
if (0) goto __repair_rows;
for (;;)
{
    (void)&temp_fv1;
    temp_fv1 = sp20 + sp30;
    __repair_sp20_1 = temp_fv1;
    if (sp30 < 0.0f) {
        func_80120800();
        return;
    }
    if (sp10 < temp_fv1) {
        sp20 = sp10;
    }
    (void)&temp_fv1;
    temp_fv1 = sp28 + sp38;
    if (sp38 < 0.0f) {
        func_80120850();
        return;
    }
    __repair_sp28_1 = temp_fv1;
    if (sp18 < temp_fv1) {
        sp28 = sp18;
    }
    M2C_FIELD(&D_80121410, f32 *, 0) = sp20;
    M2C_FIELD(&D_80121410, f32 *, 8) = sp28;
    func_800278F8(1);
    if ((sp20 == sp10)) {
        if ((sp28 == sp18)) {
            func_8002798C();
            return;
        }
    }
    continue;
break;
}
}
