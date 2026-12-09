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

void setSpriteLayer(void *, s16); /* matched callee */
void *spawnSpriteFull(s32, f32, f32, s32, u16, u16, u8, u8, u8); /* matched callee */
void *spawnSpritePos(s32, s32, f32, f32, s32); /* matched callee */
M2C_UNK func_80122F24_raw_slot_01();                /* extern */
M2C_UNK func_80122FA0_raw_slot_01();                /* extern */
extern void *gMenuSpriteA;
extern void *gMenuSpriteB;
extern u16 gMenuItemWidthPrimary;
extern u16 gMenuItemWidthSecondary;
extern M2C_UNK func_80120554_raw_slot_01;

/* Creates the two menu sprite pairs (left and right), sets their widths and attaches the shared callback to each right-hand sprite. */
void initMenuSprites(void) {
    void *spriteA;
    void *spriteB;

    gMenuItemWidthPrimary = 0x28;
    gMenuItemWidthSecondary = 0x28;
    setSpriteLayer(spawnSpriteFull(0x4300, 221.0f, 58.0f, 0, 0x28U, 6U, 0U, 0U, 0U), 0x190);
    setSpriteLayer(spawnSpritePos(0x4200, 0x48, 240.0f, 60.0f, 0), 0x18E);
    spriteA = spawnSpriteFull(0x4300, 221.0f, 58.0f, 0, (u16) (s32) gMenuItemWidthPrimary, 6U, 0U, 0U, 0xF0U);
    gMenuSpriteA = spriteA;
    setSpriteLayer(spriteA, 0x18F);
    M2C_FIELD(gMenuSpriteA, M2C_UNK **, 0x108) = &func_80120554_raw_slot_01;
    setSpriteLayer(spawnSpriteFull(0x4301, 61.0f, 58.0f, 0, 0x28U, 6U, 0U, 0U, 0U), 0x190);
    setSpriteLayer(spawnSpritePos(0x4200, 0x49, 80.0f, 60.0f, 0), 0x18E);
    spriteB = spawnSpriteFull(0x4301, 61.0f, 58.0f, 0, (u16) (s32) gMenuItemWidthSecondary, 6U, 0U, 0U, 0xF0U);
    gMenuSpriteB = spriteB;
    setSpriteLayer(spriteB, 0x18F);
    M2C_FIELD(gMenuSpriteB, M2C_UNK **, 0x108) = &func_80120554_raw_slot_01;
    func_80122FA0_raw_slot_01();
    setSpriteLayer(spawnSpritePos(0x4101, 0x3E, 255.0f, 200.0f, 0x400), 0x190);
    func_80122F24_raw_slot_01();
}
