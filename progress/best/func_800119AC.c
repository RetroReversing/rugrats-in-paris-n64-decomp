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

M2C_UNK writeDecimalInt(s32, u32, s32);               /* extern */
M2C_UNK spawnSpriteList(s32 *, s32);                  /* extern */
M2C_UNK decodeTextChars(s32, M2C_UNK, s32);           /* extern */
M2C_UNK applyToObjectsById(s32, M2C_UNK *);              /* extern */
extern s32 D_8005CB58;
extern s32 D_8005CB64;
extern s32 D_8005CB68;
extern s32 D_8005CB74;
extern u8 D_8005CB78[];
extern s32 D_8005CB84;
extern M2C_UNK setSpriteTintMauve;

void func_800119AC(s32 arg0, u32 *arg1, s32 arg2) {
    
    s32 var_s1;
    u32 var_a0;

    decodeTextChars((s8 *) arg1 + 0xE, 0x10, D_8005CB58);
    decodeTextChars((u32 *) ((s8 *) arg1 + 0xA), 1, D_8005CB68);
    var_a0 = (u32) *arg1 >> 8;
    var_s1 = 1;
    if ((s32) var_a0 >= 0xA) {
        do {
            var_a0 /= 0xA;
            var_s1 += 1;
        } while ((s32) var_a0 >= 0xA);
    }
    { const s32 *D_8005CB78_ptr = D_8005CB78; do { do { writeDecimalInt(*D_8005CB78_ptr, (u32) *arg1 >> 8, var_s1); } while (0); } while (0); }
    var_s1 = (arg0 + 0x104) & 0xFFFF;
    D_8005CB64 = arg2;
    D_8005CB74 = arg2;
    D_8005CB84 = arg2;
    spawnSpriteList(D_8005CB78 - 0x20, var_s1);
    applyToObjectsById(var_s1, &setSpriteTintMauve);
}
