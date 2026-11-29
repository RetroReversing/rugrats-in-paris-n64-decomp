/* Draft from identical target func_80015F24, retargeted and judged independently. */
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

M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8002798C();                            /* extern */
extern void *D_80117824;
extern void *D_8011BE80;
extern M2C_UNK func_800166DC;

void func_80016730(void) {
    s32 temp_s1;
    void *var_s0;
    int temp;

    do { var_s0 = D_8011BE80;
    if (var_s0 != NULL) {
        do { temp = M2C_FIELD(M2C_FIELD(D_80117824, M2C_UNK **, 0x24), u16 *, 2) & 0xFFFF; } while (0);
        temp_s1 = temp;
        do {
            if (M2C_FIELD(var_s0, u16 *, 0x15A) == temp_s1) {
                M2C_FIELD(var_s0, M2C_UNK **, 0x108) = &func_800166DC;
                func_800278F8(1);
            }
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0);
        } while (var_s0 != NULL);
    } } while (0);
    func_8002798C();
}
