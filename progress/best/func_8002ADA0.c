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

s32 func_8004D850(void); /* matched callee */
void func_80050F10(void); /* matched callee */
M2C_UNK func_8002A8D4(s32, s32, s32);               /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 D_80000300;
extern s32 D_800606B8;
extern s32 D_800606D8;
extern s32 D_800606DC;
extern s32 D_800606E0;
extern s32 D_800606E4;
extern M2C_UNK D_80117830;
extern M2C_UNK D_8011F9C0;
extern M2C_UNK D_8011F9C4;

void func_8002ADA0(void) {
    s32 temp_a2;
    s32 var_a0;
    s32 var_a1;
    s32 var_v1;

    if (D_800606E0 != 0) {
        func_80050F10();
        return;
    }
    osSendMesg(&D_80117830, 0, 0);
    temp_a2 = func_8004D850();
    D_800606D8 = -1;
    do { var_a1 = -1; var_v1 = 0; var_a0 = 0; } while (0);
    do {
        if (temp_a2 == *((M2C_UNK *)((s8 *)&D_8011F9C0 + var_a0))) {
            var_a1 = var_v1;
        }
        var_v1 += 1;
        var_a0 += 8;
    } while (var_v1 < 2);
    if (var_a1 != (*(s32 *)((s8 *)&D_800606D8 + 0x4))) {
        if ((*(s32 *)((s8 *)&D_800606B8 + 0x24)) >= 0) {
            *((s8 *)((s8 *)&D_8011F9C4 + (D_800606DC * 8))) = 1;
        }
        D_800606DC = var_a1;
        func_8002A8D4(var_a0, var_a1, temp_a2);
    }
    if (D_80000300 != 0) {
        D_800606E4 += 1;
        D_800606B8 += 1;
    }
}
