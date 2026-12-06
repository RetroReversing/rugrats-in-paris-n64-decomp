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

M2C_UNK freeSprite(s32);                         /* extern */
M2C_UNK freeObjectsById(M2C_UNK);                     /* extern */
M2C_UNK forEachSprite(M2C_UNK *);                   /* extern */
void *createEffectTask(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
s32 findTaskByMaskedId(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern s32 gMenuCursor;
extern s32 gButtonsHeld;
extern s32 gButtonsPressed;
extern s8 gMenuState;
extern void *gActiveMenu;
extern s8 gSfxVariant;
extern s8 gTitleRestart;
extern s8 D_8011FD45;
extern M2C_UNK runTitleScreen;
extern M2C_UNK setSpriteLayerOffsetDown;

void func_8000EAA0(void) {
    freeSprite(gMenuCursor);
    freeObjectsById(0xFE02);
    forEachSprite(&setSpriteLayerOffsetDown);
    M2C_FIELD(gActiveMenu, s32 *, 8) = 0;
    D_8011FD45 = 0;
    gMenuState = 2;
    gButtonsHeld = 0;
    gButtonsPressed = 0;
    if (((gSfxVariant != 0x11) & (gSfxVariant != 7)) && ((u32) ((unsigned char)(gSfxVariant - 0x23)) >= 2U)) {
        if (findTaskByMaskedId(0x11C5E1, -1, 0) == 0) {
            *M2C_FIELD(createEffectTask(&runTitleScreen, 0, 0x11C5E1, 0xFA, 0x800, 0x10, 0), s32 **, 0x24) = 0;
            return;
        }
        gTitleRestart = 1;
    }
}
