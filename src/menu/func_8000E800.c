#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 moveMenuCursorToItem();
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

s32 spawnMenuCursor();
void menuGoBack();
s32 countMenuItems();
s32 getMenuFrameArg();
void waitFrames(s32);
s32 handleMenuInput();
s32 updateMenuItemFocus();
s32 runMenuPanelTransition();
s32 createEffectTask();
s32 endCurrentTask();
s32 fillBytes();
s32 randomIndex();
extern s32 gMenuCursor;
extern s32 gMenuItemIndex;
extern void *gActiveMenu;
extern s32 gMenuSelected;
extern u16 gMenuFirstItem;
extern s8 gMenuRunState;
extern s8 gCurrentSpriteSet;
extern char gSpriteSequenceFlags[];
extern s8 gPendingMenuAction;
extern s32 setupLevelScene;

typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_8000E800_D_80117818;
typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x8];
    s32 m14;
} Rec_func_8000E800_var_s0;

/* Runs a menu until it closes: each frame it handles input and cursor movement, and closes after the idle timer runs out. */
void func_8000E800(void) {
    char *__repair_addr;

    s32 idleTimer;
    s32 (*onFrame)(s32);
    s32 curSel;
    s32 idleLeft;
    u16 lastSel;
    void *menu;
    s32 itemCount;
    s32 menuFlags;
    s32 exitFlags;

    itemCount = 0;
    menu = NULL;
    lastSel = 0xFF;
    gMenuCursor = spawnMenuCursor();
    gMenuItemIndex = -1;
    *(u8 *)&gCurrentSpriteSet = 0xFF;
    idleTimer = 0x578;
    (((Rec_func_8000E800_D_80117818 *) gActiveMenu)->m8) = (s32) ((((Rec_func_8000E800_D_80117818 *) gActiveMenu)->m8) & ~0x17);
for (;;)
{
    curSel = lastSel & 0xFFFF;
    updateMenuItemFocus(menu, curSel, itemCount);
    menu = gActiveMenu;
    gMenuRunState = 2;
    if (!((((Rec_func_8000E800_var_s0 *) menu)->m8) & 0x10)) {
        itemCount = countMenuItems(menu) & 0xFFFF;
        if ((curSel != gMenuSelected) && !(M2C_FIELD((__repair_addr = (char *)(((gMenuSelected * 0x18) + (s32)menu))), s32 *, 0x1C) & 0x400) && (itemCount > 0)) {
            moveMenuCursorToItem(menu, itemCount);
        }
        onFrame = M2C_FIELD(menu, s32 (**)(s32), 0x10);
        lastSel = gMenuFirstItem;
        if (onFrame != NULL) {
            onFrame((((Rec_func_8000E800_var_s0 *) menu)->m14));
        }
        runMenuPanelTransition(menu, itemCount, &idleTimer);
        if (handleMenuInput(menu, itemCount) & 0xFF) {
            idleTimer = 0x578;
        }
        waitFrames(1);
        if ((idleTimer > 0) && (idleLeft = idleTimer - 1, idleTimer = idleLeft, (idleLeft == 0))) {
            menuFlags = (((Rec_func_8000E800_var_s0 *) menu)->m8);
            if (menuFlags & 0x40) {
                M2C_FIELD(gSpriteSequenceFlags, s32 *, 0) |= 0x800;
                M2C_FIELD(gSpriteSequenceFlags, s8 *, 0x15D) = 0;
                M2C_FIELD(gSpriteSequenceFlags, s16 *, 0x18) = randomIndex(5);
                M2C_FIELD(gSpriteSequenceFlags, s16 *, 0x1A) = 0;
                M2C_FIELD(gSpriteSequenceFlags, s16 *, 0x1C) = 0;
                fillBytes(gSpriteSequenceFlags + 0x3D, 0, 0x11E);
            } else {
                if (!(menuFlags & 0x80)) {
                    menuGoBack();
                    gMenuRunState = 1;
                    idleTimer = 0x578;
                } else {
                    idleTimer = 0x578;
                }
                continue;
            }
        } else {
            continue;
        }
    }
break;
}
    waitFrames(2);
    exitFlags = (((Rec_func_8000E800_var_s0 *) menu)->m8);
    if (!(exitFlags & 0x20)) {
        if (!(exitFlags & 8)) {
            gPendingMenuAction = -1;
        }
        createEffectTask(&setupLevelScene, 0, 0, 0xFF, 0x800, 0, 1);
    }
    endCurrentTask();
}

