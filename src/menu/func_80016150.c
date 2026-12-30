#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"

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

M2C_UNK runSpriteSlideTasks(void *, u16);                 /* extern */
M2C_UNK freeSpritesByGroup(M2C_UNK);                     /* extern */
M2C_UNK freeSpritesInGroupExcept(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK applyToObjectsById(u16, M2C_UNK *);              /* extern */
M2C_UNK applyToSpritesInGroup(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK applyToSpriteGroup(M2C_UNK, u16, M2C_UNK *);     /* extern */
void *createEffectTask(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK waitFrames(M2C_UNK);                     /* extern */
extern void *gMenuCursor;
extern s32 gMenuItemIndex;
extern void *gActiveMenu;
extern u8 gMenuRunState;
extern s16 gMenuFocusedItemId;
extern M2C_UNK fadeSpriteAlpha;
extern M2C_UNK setSpriteTintMauve;
extern M2C_UNK setObjectPulseHigh;
extern M2C_UNK slideMenuItem;
extern M2C_UNK updateSpriteRecede;
extern M2C_UNK fadeSpriteAlphaStep;
extern M2C_UNK runFadingSpriteTask;
extern M2C_UNK runBannerSlideTask;
extern M2C_UNK effectFadeTask;
extern M2C_UNK runSpriteFadeOutTask;

/* Starts the focus or unfocus effects for a menu item and runs its slide, fade or pulse callback over the item's sprite group, then clears its state bits. */ void func_80016150(void *menuItem, u16 itemId, u16 focused) {
    M2C_UNK *cb;
    s32 i;
    s32 x;
    s32 term;
    s32 a1;
    void *t;
    void *d;

    cb = NULL;
    if ((menuItem != NULL) && (menuItem != gActiveMenu)) {
        if (focused != 0) {
            if (gMenuRunState == 1) {
                applyToObjectsById(itemId + 0x101, &setSpriteTintMauve);
                goto block_26;
            } else if (gMenuRunState == 3) {
                if (((M2C_FIELD(menuItem, s32 *, 8) & 0xF000) != 0x5000) && !(M2C_FIELD(gMenuCursor, u16 *, 0x158) & 0x20)) {
                    t = createEffectTask(&effectFadeTask, 0, 0, 0xC3, 0x800, 0x80, 0);
                    i = 0;
                    if (t != NULL) {
                        d = M2C_FIELD(t, void **, 0x24);
                        M2C_FIELD(d, s32 *, 0) = gMenuItemIndex + 3;
                        M2C_FIELD(d, void **, 4) = gMenuCursor;
                    }
                    for (; i < 9; i++) {
                        t = createEffectTask(&runFadingSpriteTask, 0, 0, 0xC3, 0x100, 0x10, 0);
                        if (t != NULL) {
                            d = M2C_FIELD(t, void **, 0x24);
                            M2C_FIELD(d, s32 *, 0) = 0xA0;
                            M2C_FIELD(d, s32 *, 4) = (gMenuItemIndex * 0x11) + 0x3B;
                            M2C_FIELD(d, s32 *, 8) = 0x14;
                            M2C_FIELD(d, s32 *, 0xC) = 9;
                            x = i * 8 - 0x20;
                            term = i - 4;
                            M2C_FIELD(d, s32 *, 0x10) = (x - term) / 4;
                        }
                    }
                } else {
                    goto block_26;
                }
            } else if (((M2C_FIELD(menuItem, s32 *, 8) & 0xF000) != 0x5000) && !(M2C_FIELD(gMenuCursor, u16 *, 0x158) & 0x20)) {
                t = createEffectTask(&effectFadeTask, 0, 0, 0xC3, 0x800, 0x80, 0);
                if (t != NULL) {
                    d = M2C_FIELD(t, void **, 0x24);
                    M2C_FIELD(d, s32 *, 0) = itemId;
                    M2C_FIELD(d, void **, 4) = gMenuCursor;
                }
                i = 0;
                do {
                    t = createEffectTask(&runBannerSlideTask, 0, 0, 0xC3, 0x800, 0x80, 0);
                    if (t != NULL) {
                        d = M2C_FIELD(t, void **, 0x24);
                        M2C_FIELD(d, void **, 0) = menuItem;
                        M2C_FIELD(d, s32 *, 4) = itemId;
                        M2C_FIELD(d, s32 *, 8) = focused;
                        M2C_FIELD(d, s32 *, 0xC) = i;
                    }
                    i++;
                } while (i < 6);
            } else {
block_26:
                M2C_FIELD(gMenuCursor, u16 *, 0x158) |= 0x320;
            }
        }
        if (M2C_FIELD(menuItem, s32 *, 8) & 1) {
            applyToSpritesInGroup(0x100, &setObjectPulseHigh);
            M2C_FIELD(menuItem, s32 *, 8) |= 2;
            switch (M2C_FIELD(menuItem, s32 *, 8) & 0xF000) {
            case 0:
                cb = &slideMenuItem;
                break;
            case 0x1000:
                cb = &updateSpriteRecede;
                break;
            case 0x2000:
                if ((M2C_FIELD(menuItem, s32 *, 8) & 0xF0000) != (M2C_FIELD(gActiveMenu, s32 *, 8) & 0xF0000)) {
                    createEffectTask(&runSpriteFadeOutTask, 0, 0, 0xC3, 0x800, 0x80, 0);
                }
                gMenuFocusedItemId = itemId;
                runSpriteSlideTasks(menuItem, focused);
                break;
            case 0x5000:
                break;
            case 0x6000:
                cb = &fadeSpriteAlpha;
                break;
            default:
                cb = &fadeSpriteAlphaStep;
                break;
            }
            if (((M2C_FIELD(menuItem, s32 *, 8) & 0xF000) != 0x2000) & ((M2C_FIELD(menuItem, s32 *, 8) & 0xF000) != 0x5000)) {
                i = 0;
                do {
                    if (cb != NULL) {
                        if (gMenuRunState == 1) {
                            applyToSpritesInGroup(0x100, cb);
                        } else if (gMenuRunState == 3) {
                            applyToSpriteGroup(0x100, gMenuItemIndex + 0x104, cb);
                        } else {
                            applyToSpriteGroup(0x100, itemId + 0x101, cb);
                        }
                    }
                    if ((M2C_FIELD(menuItem, s32 *, 8) & 0xF0000) != (M2C_FIELD(gActiveMenu, s32 *, 8) & 0xF0000)) {
                        applyToSpritesInGroup(0xFE00, &fadeSpriteAlpha);
                    }
                    waitFrames(1);
                    i++;
                } while (i < 0x20);
            }
        }
        freeSpritesByGroup(0x100);
        freeSpritesInGroupExcept(0xFE00, 0xFE01);
        M2C_FIELD(menuItem, s32 *, 8) &= ~0x1F;
    }
}

