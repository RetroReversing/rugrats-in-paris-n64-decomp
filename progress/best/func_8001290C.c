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

void spawnSpriteGroup(s32, s32, s32 *); /* matched callee */
u8 * strcpyToEnd(u8 *, u8 *); /* matched callee */
f32 getAlignedTextX(void *, f32 *); /* matched callee */
void setSpriteLayer(void *, s16); /* matched callee */
void freeObjectsById(s32); /* matched callee */
void * spawnSpriteFull(s32, f32, f32, s32, u16, u16, u8, u8, u8); /* matched callee */
M2C_UNK refreshReadyPanels();                            /* extern */
M2C_UNK applyToObjectsById(s32, M2C_UNK *);              /* extern */
extern u8 *D_80058854;
extern s32 D_8005885C;
extern s32 D_80058860;
extern M2C_UNK D_8005BAE8;
extern u8 gNumPlayers;
extern s32 setSpriteTintBlue;
extern M2C_UNK advanceSpriteLayer;

void func_8001290C(void) {
    u8 **__base_D_80058854;
    u16 held_65049 = 65049;
    u16 held_65045 = 65045;
    u16 held_65047 = 65047;
    u16 held_65048 = 65048;
    f32 sp28;
    f32 temp_fv0;
    s32 var_s0;

    do { var_s0 = 0xFE15;
    do {
        freeObjectsById(var_s0 & 0xFFFF);
        var_s0 += 1;
    } while ((var_s0 & 0xFFFF) < 0xFE1F);
    __base_D_80058854 = &D_80058854;
    strcpyToEnd((*__base_D_80058854), *(&D_8005BAE8 + gNumPlayers));
    D_8005885C = 0xA0;
    D_80058860 = 0x6E;
    spawnSpriteGroup((s32) __base_D_80058854, held_65045, &setSpriteTintBlue); } while (0);
    temp_fv0 = getAlignedTextX(__base_D_80058854, &sp28);
    spawnSpriteFull(held_65047, temp_fv0, 122.0f, 0, (u16) ((s32) sp28 & 0xFFFF), 2U, 0U, 0U, 0U);
    applyToObjectsById(held_65047, &advanceSpriteLayer);
    spawnSpriteFull(held_65048, temp_fv0, 122.0f, 0, (u16) ((s32) sp28 & 0xFFFF), 2U, 0xA0U, 0xA0U, 0xFFU);
    setSpriteLayer(spawnSpriteFull(held_65049, 20.0f, 105.0f, 4, 0x118U, 0x5AU, 0U, 0U, 0U), 0x190);
    refreshReadyPanels();
}
