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

M2C_UNK func_80026140(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_80026518(M2C_UNK **, M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_800269F4(s32);                         /* extern */
M2C_UNK func_800285B0(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80066E50;
extern M2C_UNK *D_80066EB8;
extern M2C_UNK D_80066EBC;
extern M2C_UNK *D_800BF254;
extern void *D_80117824;

void func_8002798C(void) {
    M2C_UNK sp10;
    M2C_UNK (*temp_v0)(void *);
    M2C_UNK *temp_v1;
    M2C_UNK *var_s0;

    temp_v0 = M2C_FIELD(D_80117824, M2C_UNK (**)(void *), 0x20);
    if (temp_v0 != NULL) {
        temp_v0(D_80117824);
    }
    do { var_s0 = &D_80066EB8; func_800269F4(M2C_FIELD(D_80117824, s32 *, 0x24)); } while (0);
    if (D_80066EB8 != NULL) {
loop_3:
        temp_v1 = *var_s0;
        if (temp_v1 == D_800BF254) {
            do { D_800BF254 = var_s0; } while (0);
            do { var_s0 = *var_s0; } while (0);
        } else {
            do { var_s0 = temp_v1; } while (0);
            if (*var_s0 != NULL) {
                goto loop_3;
            }
        }
    }
    func_80026518(&D_80066EB8, var_s0, 1, &sp10);
    func_80026140(&D_80066EBC, var_s0, 1, &sp10);
    func_800285B0(&D_80066E50);
}
