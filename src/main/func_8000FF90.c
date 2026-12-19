#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { u32 unk0; u32 flags; u8 pad8[0x10]; } Item;
typedef struct { u32 unk0, unk4, flags, unkC; void (*cb)(s32); s32 arg; Item items[1]; } Menu;
typedef struct { u8 pad[0x158]; u16 flags; } Cursor;
u16 countMenuItems(Menu *);
void spawnPanelSprites(u16, f32, f32, f32, f32);
void recordMenuChoice(void);
void moveMenuCursorToItem(Menu *, u16);
Cursor *spawnMenuCursor(void);
void initSpriteSlots(Menu *, u16);
void handleMenuInput(Menu *, u16);
void resetSoundSlots(void);
void freeObjectsById(u16);
void freeSpritesByGroup(u16);
void forEachSprite(void (*)(void));
void sortSpriteList(void);
extern Menu gFallbackMenu;
extern Menu gMainMenu;
extern u16 gMenuFlags;
extern Cursor *gMenuCursor;
extern s32 gMenuItemIndex;
extern u8 gMenuScreenState;
extern Menu *gActiveMenu;
extern s32 gMenuSelected;
extern struct { s32 flags; } gSpriteSequenceFlags;
extern s8 gSfxVariant;
extern u8 gMenuCloseFrame;
extern void setSpriteLayerFromStored(void);

/* Runs one frame of the menu state machine: 0 opens the menu and sets up the cursor, 1 handles selection and callbacks, 2 waits for the fade-out, 3 requests exit (returns 1). */ u8 func_8000FF90(void) {
    Menu *prevMenu = NULL;
    s32 selectionCount;

    switch (gMenuScreenState) {
        case 0:
            if (gSfxVariant == 0 || gSfxVariant == 1 || gSfxVariant == 2 || gSfxVariant == 3 ||
                gSfxVariant == 4 || gSfxVariant == 0x25 || gSfxVariant == 5 || gSfxVariant == 6) {
                gActiveMenu = &gMainMenu;
                freeSpritesByGroup(0x3100);
            } else {
                gActiveMenu = &gFallbackMenu;
            }
            forEachSprite(setSpriteLayerFromStored);
            gMenuItemIndex = -1;
            gMenuSelected = 0;
            gActiveMenu->flags = 0;
            spawnPanelSprites(0xFE01, 160.0f, 120.0f, 160.0f, 96.0f);
            gMenuCursor = spawnMenuCursor();
            moveMenuCursorToItem(gActiveMenu, countMenuItems(gActiveMenu));
            gMenuScreenState = 1;
            break;
        case 1:
            if (gActiveMenu->flags & 0x10) {
                gMenuScreenState = 3;
            } else {
                if (gActiveMenu->flags & 4) {
                    prevMenu = gActiveMenu;
                    if (gActiveMenu->flags & 0x400) {
                        prevMenu->cb(prevMenu->arg);
                    } else {
                        handleMenuInput(prevMenu, countMenuItems(prevMenu));
                    }
                }
                selectionCount = countMenuItems(gActiveMenu);
                if (prevMenu != gActiveMenu) {
                    prevMenu = gActiveMenu;
                    prevMenu->flags &= ~0x17;
                    freeSpritesByGroup(0x100);
                    prevMenu->cb(prevMenu->arg);
                    initSpriteSlots(prevMenu, selectionCount);
                    prevMenu->flags |= 5;
                } else if (prevMenu->cb != NULL) {
                    prevMenu->cb(prevMenu->arg);
                }
                if (!(((Item *)(gMenuSelected * sizeof(Item) + (u8 *)gActiveMenu + 0x18))->flags & 0x400)) {
                    if (selectionCount > 0) {
                        gMenuCursor->flags &= ~0x20;
                        moveMenuCursorToItem(prevMenu, selectionCount);
                    } else {
                        gMenuCursor->flags |= 0x20;
                    }
                }
            }
            break;
        case 2:
            if (gMenuCloseFrame == 0) {
                freeSpritesByGroup(0x100);
                freeObjectsById(0xFE01);
            } else {
                gMenuFlags &= ~4;
                gSpriteSequenceFlags.flags &= ~1;
                resetSoundSlots();
            }
            gMenuCloseFrame++;
            break;
        case 3:
            gSpriteSequenceFlags.flags = (gSpriteSequenceFlags.flags & ~1) | 0x200;
            recordMenuChoice();
            return 1;
    }
    sortSpriteList();
    return 0;
}

