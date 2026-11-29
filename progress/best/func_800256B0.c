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

s32 func_80026860(s32, s32);                        /* extern */
s32 func_800269F4();                    /* extern */
s32 func_80027F28(s32, s32);                    /* extern */
extern s32 D_800BECA8;
extern s32 D_80112370;
extern s32 D_8011B8C4;
extern s32 D_8011BEE8;
extern s32 D_8011F7D0;
extern s32 D_8011FD64;

void func_800256B0(s32 arg0) {
    s32 var_a1_1;
    s32 var_a1_2;

    var_a1_1 = var_a1_2;
    if (D_8011FD64 != 0) {
        if (((arg0 & 0xFF) == 1) || (var_a1_1 = D_8011B8C4 - D_8011FD64, (D_8011B8C4 == D_8011FD64))) {
            func_800269F4(D_8011FD64, var_a1_1);
            D_8011FD64 = 0;
        } else if (var_a1_1 > 0) {
      s32 temp_v0;
            var_a1_2 = func_80026860(D_8011FD64, var_a1_1);
            if (var_a1_2 != 0) {
                D_8011FD64 = var_a1_2;
            }
        }
    }
    if (D_8011BEE8 != 0) {
        func_800269F4(D_8011BEE8);
        D_8011BEE8 = 0;
    }
    if ((D_8011F7D0 != -1) && (D_800BECA8 & 1)) {
        if (!(func_80027F28(D_8011F7D0, 0) & 0xFF)) {
            D_80112370 = 1;
        }
        D_8011F7D0 = -1;
    }
}
