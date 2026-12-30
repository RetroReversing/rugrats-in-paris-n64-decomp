#include "decompdecomp_sync_b59054884619d3e95e3b.h"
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

M2C_UNK startLoopSoundEntry(M2C_UNK);                     /* extern */
M2C_UNK playSfx(M2C_UNK);                     /* extern */
M2C_UNK applyToObjectsById(M2C_UNK, M2C_UNK *);          /* extern */
extern void *gMenuCursor;
extern s32 gButtonsPressed;
extern void *gActiveMenu;
extern s32 gMenuSelected;
extern u16 gMenuIdleTimer;
extern M2C_UNK setSpriteDimmed;
extern M2C_UNK clearSpriteDimmed;

typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_updateMenuCursorBlink_D_80117818;
typedef struct {
    char pad0[0x158];
    u16 m158;
} Rec_updateMenuCursorBlink_D_800BEC1C;

/* Menu cursor blink: while the menu is active, the cursor's highlight flag toggles every 0x29 frames, and A/Start activates the selected entry. */
/* Menu cursor blink: while the menu is active, the cursor highlight toggles every 0x29 frames; pressing buttons 0x401 activates the selected entry. */ void func_800120FC(void) {
    s32 menuFlags;
    u16 blinkTimer;

    menuFlags = (((Rec_updateMenuCursorBlink_D_80117818 *) gActiveMenu)->m8);
    if (!(menuFlags & 4)) {
        startLoopSoundEntry(0xA);
        gMenuIdleTimer = 0;
        return;
    }
    if (menuFlags & 1) {
        blinkTimer = gMenuIdleTimer + 1;
        gMenuIdleTimer = blinkTimer;
        if ((s16) blinkTimer >= 0x1F) {
            applyToObjectsById(0x101, &setSpriteDimmed);
            (((Rec_updateMenuCursorBlink_D_800BEC1C *) gMenuCursor)->m158) = (u16) ((((Rec_updateMenuCursorBlink_D_800BEC1C *) gMenuCursor)->m158) | 0x20);
            if ((s16) gMenuIdleTimer >= 0x29) {
                gMenuIdleTimer = 0;
            }
        } else {
            applyToObjectsById(0x101, &clearSpriteDimmed);
            (((Rec_updateMenuCursorBlink_D_800BEC1C *) gMenuCursor)->m158) = (u16) ((((Rec_updateMenuCursorBlink_D_800BEC1C *) gMenuCursor)->m158) & 0xFFDF);
        }
        if (gButtonsPressed & 0x401) {
            playSfx(2);
            applyToObjectsById(0x101, &clearSpriteDimmed);
            (((Rec_updateMenuCursorBlink_D_800BEC1C *) gMenuCursor)->m158) = (u16) ((((Rec_updateMenuCursorBlink_D_800BEC1C *) gMenuCursor)->m158) & 0xFFDF);
            M2C_FIELD(((gMenuSelected * 0x18) + gActiveMenu), M2C_UNK (**)(s32), 0x28)(gMenuSelected);
        }
    }
}

