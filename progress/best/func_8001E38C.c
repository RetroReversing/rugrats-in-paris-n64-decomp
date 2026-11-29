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

s32 dataBankUpdateSlot(s32, s32, s8, s8, u8); /* matched callee */
void func_8003E214();
s32 func_80049820();
s32 isSlotActiveById(s32); /* matched callee */
s32 func_8001E500();
s32 func_8003E754();
extern u8 D_8008560D;
extern s32 D_80085840;
extern s32 D_800C01D0;
extern s32 D_800C0C6C;
extern u8 D_80117891;
extern char D_8011FD08[];

void func_8001E38C(void) {
    s32 *var_s1;
    char *var_s0;
    s32 temp_a0;
    s32 var_s2;

    if (D_800C01D0 != -1) {
        func_8003E214(D_800C01D0);
        func_8003E754(D_80117891, 0xFA, D_800C01D0, 0);
    }
    if (D_800C0C6C != -1) {
        if (isSlotActiveById(D_800C0C6C) & 0xFF) {
            dataBankUpdateSlot(D_800C0C6C, D_8008560D, 0x40, 0x40, 0U);
        } else {
            D_800C0C6C = -1;
        }
    }
    var_s2 = 0;
    func_8001E500();
    var_s1 = D_8011FD08;
    do { do { do { do { var_s0 = &D_80085840; } while (0); } while (0); } while (0); } while (0);
    do {
        temp_a0 = *(s32 *)var_s0;
        if (temp_a0 == -1) {
            (s8 *)var_s1 += 2;
        } else {
      u8 temp_a1;
            temp_a1 = M2C_FIELD(var_s1, u8 *, 1);
            (s8 *)var_s1 += 2;
            func_80049820(temp_a0, temp_a1);
        }
        var_s2 += 1;
        var_s0 += 4;
    } while (var_s2 < 0xC);
}
