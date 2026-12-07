#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void popMenuToNode(s32);
s32 isMemCardPlugged(void);
void writeDecimalInt(s32, s32, s32);
void spawnSpriteList(void *, s32);
void refreshMenuItem(void *, u16);
void showRecordEntryText(s32, void *, s32);
void queryMemCardFileStates(void *, void *, s32 *);
void freeObjectsById(s32);
void applyToObjectsById(s32, void *);
void setSpriteTintDefault(void);
void setObjectPulseHigh(void);
void updateMenuCursor(void);

typedef struct {
    u8 pad0[0x8];
    s32 m8;
    u8 padC[0x10];
    s32 m1C;
} Menu;
typedef struct { u8 data[0x20]; } Entry;
typedef struct { s32 e; } Label;

extern s32 gMenuAltRootNode;
extern s32 gMenuPanelSpriteDefs;
extern Label D_8005CB9C;
extern void (*gMenuNextHandler)(void);
extern s32 gMenuItemCount;
extern s32 D_800C0C78;
extern s32 gMenuItemIndex;
extern Menu *gActiveMenu;
extern s32 gMenuSelected;
extern u16 gMenuFirstItem;
extern s32 D_80117848[16];
extern Entry gMenuItemRecords[16];
extern s32 gMenuItemSlotMap[16];
extern s32 D_8011BD34;
extern s32 D_8011BE84;

/* Variant of updatePagedMenu: same paged 16-entry list, but its idle branch is gated on flag bit 1 and it polls the gMenuAltRootNode table. */
void func_80011C88(void) {
    s32 i;
    s32 count;
    s32 flags = gActiveMenu->m8;

    if (!(flags & 4)) {
        gMenuItemIndex = -1;
        gMenuSelected = 1;
        gMenuNextHandler = updateMenuCursor;
        queryMemCardFileStates(gMenuItemRecords, D_80117848, &D_8011BE84);
        spawnSpriteList(&gMenuPanelSpriteDefs, 0x180);
        D_800C0C78 = 0;
        for (i = 0; i < 16; i++) {
            if (D_80117848[i] == 0) {
                D_800C0C78++;
            }
        }
        if (D_800C0C78 >= 9) {
            gActiveMenu->m1C = (gActiveMenu->m1C & 0x0FFFFFFF) | 0x40000000;
        } else {
            D_8011BD34 = 0;
            gActiveMenu->m1C = (gActiveMenu->m1C & 0x0FFFFFFF) | 0x50000000;
        }
        for (i = D_8011BD34, count = 0; (i < 16) & (count < 8); i++) {
            if (D_80117848[i] == 0) {
                showRecordEntryText(count, &gMenuItemRecords[i], count * 0xD + 0x32);
                gMenuItemSlotMap[count] = i;
                count++;
            }
        }
        writeDecimalInt(D_8005CB9C.e, D_8011BE84 / 256, 0);
        spawnSpriteList((u8 *)&D_8005CB9C - 0x10, 0x114);
        gMenuItemCount = count;
        return;
    }
    if (flags & 1) {
        if (flags & 8) {
            queryMemCardFileStates(gMenuItemRecords, D_80117848, &D_8011BE84);
            for (i = 0, D_800C0C78 = 0; i < 16; i++) {
                freeObjectsById((u16)(i + 0x104));
                if (D_80117848[i] == 0) {
                    D_800C0C78++;
                }
            }
            freeObjectsById(0x114);
            if (D_800C0C78 >= 9) {
                gActiveMenu->m1C = (gActiveMenu->m1C & 0x0FFFFFFF) | 0x40000000;
            } else {
                D_8011BD34 = 0;
                gActiveMenu->m1C = (gActiveMenu->m1C & 0x0FFFFFFF) | 0x50000000;
            }
            for (i = D_8011BD34, count = 0; (i < 16) & (count < 8); i++) {
                if (D_80117848[i] == 0) {
                    showRecordEntryText(count, &gMenuItemRecords[i], count * 0xD + 0x32);
                    gMenuItemSlotMap[count] = i;
                    count++;
                }
            }
            writeDecimalInt(D_8005CB9C.e, D_8011BE84 / 256, 0);
            spawnSpriteList((u8 *)&D_8005CB9C - 0x10, 0x114);
            gMenuItemIndex = -1;
            gMenuItemCount = count;
            gMenuSelected = 1;
            freeObjectsById(0x1FE);
            freeObjectsById(0x1FD);
            refreshMenuItem(gActiveMenu, gMenuFirstItem);
            applyToObjectsById(0x1FE, setObjectPulseHigh);
            applyToObjectsById(0x1FE, setSpriteTintDefault);
            applyToObjectsById(0x1FD, setObjectPulseHigh);
            gActiveMenu->m8 &= ~8;
            return;
        }
        if (!(isMemCardPlugged() & 0xFF)) {
            popMenuToNode((s32)&gMenuAltRootNode);
        }
    }
}
