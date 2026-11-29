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

M2C_UNK func_80026140(s32 *, void *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_80026690(s32);                             /* extern */
M2C_UNK func_80027D20();                            /* extern */
extern s32 D_80066EB0;
extern s32 D_80066EB4;
extern s32 D_80066EB8;
extern s32 D_80066EBC;
extern s32 D_80066EC0;
extern s32 D_800BF254;
extern s32 D_80117824;

typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_800276C0_temp_a1_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800276C0_temp_v0;

s32 func_800276C0(s32 arg0) {
    char sp10[0x10];
    s32 temp_a1;
    s32 var_s0;
    s32 var_s2;
    s32 var_s3;
    void *temp_a1_2;
    void *temp_v0;

    D_80066EB8 = 0;
    D_80066EBC = 0;
    D_80066EC0 = func_80026690(arg0 * 8);
    D_80066EB4 = func_80026690(arg0 * 0x28);
    D_80066EB0 = func_80026690(arg0 * 0x60);
    var_s0 = 0;
    if (arg0 > 0) {
        var_s3 = 0;
        var_s2 = 0;
        do {
            temp_a1 = var_s0 * 8;
            var_s0 += 1;
            temp_a1_2 = temp_a1 + D_80066EC0;
            temp_v0 = (void *)(D_80066EB4); temp_v0 = (void *)((char *)temp_v0 + (s32)(var_s2));
            (((Rec_func_800276C0_temp_a1_2 *) temp_a1_2)->m4) = temp_v0;
            (((Rec_func_800276C0_temp_v0 *) temp_v0)->m4) = (s32) (D_80066EB0 + var_s3);
            func_80026140(&D_80066EBC, temp_a1_2, 1, sp10);
            var_s3 += 0x60;
            var_s2 += 0x28;
        } while (var_s0 < arg0);
    }
    D_800BF254 = 0;
    D_80117824 = 0;
    func_80027D20();
    return 0;
}
