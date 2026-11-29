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

M2C_UNK func_80026364(M2C_UNK *, M2C_UNK **, M2C_UNK, M2C_UNK *, s32 *, M2C_UNK *); /* extern */
s32 func_80026518(M2C_UNK *, void *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_800269F4(void *);                      /* extern */
M2C_UNK func_80026A80(void *);                      /* extern */
extern M2C_UNK D_800BEC10;
extern M2C_UNK D_800C0128;
extern M2C_UNK func_80030614;

void func_8003006C(s32 arg0) {
int __repair_literal;

    void *sp18;
    M2C_UNK sp1C;
    s32 temp_v0;
    s32 var_s1;
    s32 var_v0;
    void *temp_s0;

    func_80026364(&D_800C0128, &sp18, 1, &func_80030614, &arg0, &sp1C);
    if (sp18 != NULL) {
        var_s1 = 0;
__repair_literal = 0;

        if (M2C_FIELD(sp18, s16 *, 6) > __repair_literal) {
            var_v0 = 0 * 4;
            __repair_rows: {
                temp_s0 = M2C_FIELD((var_v0 + sp18), M2C_UNK **, 8);
                temp_v0 = M2C_FIELD(temp_s0, s32 *, 0x18) - 1;
                M2C_FIELD(temp_s0, s32 *, 0x18) = temp_v0;
                if ((temp_v0 == 0) && (func_80026518(&D_800BEC10, temp_s0, 1, &sp1C) & 0xFF)) {
                    func_80026A80(temp_s0);
                }
                var_s1 += 1;
                var_v0 = var_s1 * 4;
            }
if (var_s1 < M2C_FIELD(sp18, s16 *, 6)) goto __repair_rows;
        }
        func_800269F4(sp18);
    }
}
