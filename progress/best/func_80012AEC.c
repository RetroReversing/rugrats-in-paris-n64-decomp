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

void * spawnSpritePos(s32, s32, f32, f32, s32); /* matched callee */
M2C_UNK refreshReadyPanels();                            /* extern */
M2C_UNK func_8001290C(s32);                         /* extern */
M2C_UNK applyToObjectsById(s32, M2C_UNK *);              /* extern */
extern void *gActiveMenu;
extern u8 gNumPlayers;
extern M2C_UNK resetSpriteState;
extern M2C_UNK setSpriteDimmed;
extern M2C_UNK clearSpriteDimmed;

void func_80012AEC(void) {
    M2C_UNK *var_a1;
    s32 temp_a0;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;

    if (!(M2C_FIELD(gActiveMenu, s32 *, 8) & 4)) {
        spawnSpritePos(0xFE02, 0x1D00002E, 31.0f, 29.0f, 0);
        var_s0 = 0;
        spawnSpritePos(0xFE0B, 0x1D00002F, 127.0f, 41.0f, 0);
        spawnSpritePos(0xFE0C, 0x1D000030, 166.0f, 41.0f, 0);
        spawnSpritePos(0xFE0D, 0x1D000031, 214.0f, 41.0f, 0);
        spawnSpritePos(0xFE0E, 0x1D000032, 256.0f, 42.0f, 0);
        applyToObjectsById(0xFE02, &resetSpriteState);
        var_a0 = 0xFE0B;
        do {
            applyToObjectsById(var_a0 & 0xFFFF, &resetSpriteState);
            var_s0 += 1;
            var_a0 = var_s0 + 0xFE0B;
        } while ((u32) (var_s0 & 0xFFFF) < 4U);
        func_8001290C(var_a0);
        var_s0_2 = 0xFE15;
        do {
            applyToObjectsById(var_s0_2 & 0xFFFF, &resetSpriteState);
            var_s0_2 += 1;
        } while ((var_s0_2 & 0xFFFF) < 0xFE1F);
        applyToObjectsById(0xFE1F, &resetSpriteState);
    }
    var_s0_3 = 0;
    if (M2C_FIELD(gActiveMenu, s32 *, 8) & 1) {
        refreshReadyPanels();
    }
    do {
        temp_a0 = var_s0_3 + 0xFE0B;
        if ((var_s0_3 & 0xFFFF) == (gNumPlayers - 1)) {
            var_a1 = &clearSpriteDimmed;
            var_a0_2 = temp_a0 & 0xFFFF;
        } else {
            var_a0_2 = temp_a0 & 0xFFFF;
            var_a1 = &setSpriteDimmed;
        }
        var_s0_3 += 1;
        applyToObjectsById(var_a0_2, var_a1);
    } while ((u32) (var_s0_3 & 0xFFFF) < 4U);
}
