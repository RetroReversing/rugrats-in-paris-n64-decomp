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

void func_80010578(void); /* matched callee */
M2C_UNK func_8000D1DC(M2C_UNK *);                   /* extern */
M2C_UNK func_8001290C();                            /* extern */
M2C_UNK func_80015044();                            /* extern */
extern M2C_UNK D_8005D144;
extern s32 D_800C0140;
extern s32 D_800C0144;
extern s32 D_800C0164;
extern s32 D_800C0188;
extern s32 D_800C01AC;
extern u8 D_8011F818;
extern s8 D_8011F939;

void func_800151E0(void) {
    M2C_UNK *__base_D_8005D144;
    s32 var_v0;

    if (D_800C0144 & 0x400) {
        if (D_8011F818 != 2) {
  s32 temp;
            temp = (s32) D_8011F818;
            if (temp < 3) {
                if (D_8011F818 != 1) {
                    return;
                }
                if (D_800C0140 & 0x100000) {
                    D_8011F939 = 0x39;
                }
                func_80010578();
                return;
            }
            if (D_8011F818 == 3) {
                if ((D_800C0140 & 0x100000) && (D_800C0164 & 0x100000)) {
                var_v0 = D_800C0188 & 0x100000;
                if (var_v0 != 0) {
                    func_8000D1DC(__base_D_8005D144);
                }
                return;
            }
            } else {
                if (D_8011F818 != 4) {
                    return;
                }
                if ((D_800C0140 & 0x100000) && (D_800C0164 & 0x100000) && (D_800C0188 & 0x100000)) {
                    var_v0 = D_800C01AC & 0x100000;
                    if (var_v0 != 0) {
                        __base_D_8005D144 = &D_8005D144;
                        func_8000D1DC(__base_D_8005D144);
                    }
                    return;
                }
            }
        } else if (D_800C0140 & 0x100000) {
            var_v0 = D_800C0164 & 0x100000;
            if (var_v0 != 0) {
                func_8000D1DC(__base_D_8005D144);
            }
        }
    } else {
        func_80015044();
        func_8001290C();
    }
}
