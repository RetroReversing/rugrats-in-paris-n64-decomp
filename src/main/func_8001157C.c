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

void menuOpenWindow(void *, s32); /* matched callee */
M2C_UNK pushSelectedSubMenu();                            /* extern */
M2C_UNK refreshMenuItem(void *, u16);                 /* extern */
s32 checkMenuIndexStep(s32, M2C_UNK);                    /* extern */
M2C_UNK playSfx(M2C_UNK);                     /* extern */
M2C_UNK freeObjectsById(M2C_UNK);                     /* extern */
M2C_UNK applyToObjectsById();      /* extern */
extern M2C_UNK gMenuHeaderSpriteList;
extern void *gMenuCursor;
extern s32 gMenuItemCount;
extern s32 gButtonsHeld;
extern s32 gButtonsPressed;
extern s32 gMenuUnlockedEntryCount;
extern s32 gMenuItemIndex;
extern void *gActiveMenu;
extern s32 gMenuSelected;
extern u16 gMenuFirstItem;
extern s8 gMenuRunState;
extern s32 gMenuToggleFlag;
extern M2C_UNK setSpriteTintRgb;
extern M2C_UNK setSpriteTintDefault;
extern M2C_UNK setSpriteTintMauve;
extern M2C_UNK setObjectPulseHigh;

typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_8001157C_D_80117818;
typedef struct {
    char pad0[0x118];
    f32 m118;
    f32 m11C;
    char pad120[0x4];
    f32 m124;
    f32 m128;
    char pad12C[0x2C];
    u16 m158;
} Rec_func_8001157C_D_800BEC1C;

/* Runs one frame of the menu cursor: opens on first use, moves with up/down, handles confirm/cancel, and positions the cursor sprite. */ void func_8001157C(void) {
    M2C_UNK *itemCallback;
    M2C_UNK direction;
    s32 var_a0;
    s32 cursorId;
    s32 var_v0;
    s32 heldUp;

    if (gMenuItemIndex == -2) {
        gMenuSelected = 1;
        return;
    }
    if (gMenuItemIndex == -1) {
        direction = -1;
        heldUp = gButtonsHeld & 0x10;
        if (heldUp) {
          s32 startIndex;
            startIndex = gMenuItemCount - 1;
          gMenuItemIndex = checkMenuIndexStep(startIndex, direction);
        } else {
          s32 firstIndex;
            firstIndex = 0;
            direction = 1;
          gMenuItemIndex = checkMenuIndexStep(firstIndex, direction);
        }
        
        if (gMenuItemIndex < 0) {
            gMenuSelected = 1;
            gMenuItemIndex = -1;
            freeObjectsById(0x1FE);
            freeObjectsById(0x1FD);
            refreshMenuItem(gActiveMenu, gMenuFirstItem);
            applyToObjectsById(0x1FE, &setObjectPulseHigh);
            applyToObjectsById(0x1FE, &setSpriteTintDefault);
            applyToObjectsById(0x1FD, &setObjectPulseHigh);
            return;
        } else {
            gMenuSelected = 0;
            freeObjectsById(0x1FE);
            freeObjectsById(0x1FD);
            refreshMenuItem(gActiveMenu, gMenuFirstItem);
            applyToObjectsById(0x1FE, &setObjectPulseHigh);
            applyToObjectsById(0x1FE, &setSpriteTintDefault);
            applyToObjectsById(0x1FD, &setObjectPulseHigh);
            return;
        }
    }
    if (gButtonsPressed & 0x10) {
        applyToObjectsById((gMenuItemIndex + 0x104) & 0xFFFF, &setSpriteTintMauve);
        gMenuItemIndex = checkMenuIndexStep(gMenuItemIndex - 1, -1);
        playSfx(0x1A);
        if (gMenuItemIndex < 0) {
            gMenuSelected = 1;
            gMenuItemIndex = -1;
            return;
        }
    } else if (gButtonsPressed & 0x20) {
        applyToObjectsById((gMenuItemIndex + 0x104) & 0xFFFF, &setSpriteTintMauve);
        playSfx(0x17);
        gMenuItemIndex = checkMenuIndexStep(gMenuItemIndex + 1, 1);
        if (gMenuItemIndex < 0) {
            gMenuSelected = 1;
            gMenuItemIndex = -1;
            return;
        }
    } else if (gButtonsPressed & 0xC0) {
        if (gMenuUnlockedEntryCount < 8) {
            return;
        }
        playSfx(0x18);
        (((Rec_func_8001157C_D_80117818 *) gActiveMenu)->m8) = (s32) ((((Rec_func_8001157C_D_80117818 *) gActiveMenu)->m8) | 8);
        if (gMenuToggleFlag == 0) {
            gMenuToggleFlag = 8;
        } else {
            gMenuToggleFlag = 0;
        }
    }
    {
        if (gButtonsPressed & 0x400) {
            pushSelectedSubMenu();
            gMenuRunState = 2;
            menuOpenWindow(gActiveMenu, (s32) &gMenuHeaderSpriteList);
        }
        (((Rec_func_8001157C_D_800BEC1C *) gMenuCursor)->m118) = 16.0f;
        (((Rec_func_8001157C_D_800BEC1C *) gMenuCursor)->m11C) = (f32) ((gMenuItemIndex * 0xD) + 0x30);
        (((Rec_func_8001157C_D_800BEC1C *) gMenuCursor)->m124) = 6.7f;
        (((Rec_func_8001157C_D_800BEC1C *) gMenuCursor)->m128) = 0.33f;
        (((Rec_func_8001157C_D_800BEC1C *) gMenuCursor)->m158) = (u16) (((((Rec_func_8001157C_D_800BEC1C *) gMenuCursor)->m158) | 0x300) & 0xFFDF);
        applyToObjectsById(0x102, &setSpriteTintMauve);
        itemCallback = &setSpriteTintRgb;
        cursorId = gMenuItemIndex + 0x104;
        cursorId &= 0xFFFF;
block_23:
        applyToObjectsById(cursorId, itemCallback);
    }
}

