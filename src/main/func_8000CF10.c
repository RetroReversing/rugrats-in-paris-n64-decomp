#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u32 unk0;
    u32 flags;
    u8 pad8[0x10];
} Item;

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 flags;
    u8 padC[0xC];
    Item items[1];
} Menu;

typedef struct {
    u8 pad[0x118];
    f32 x;
    f32 y;
    u32 unk120;
    f32 w;
    f32 h;
    u8 pad12C[0x2C];
    u16 flags;
} Cursor;

f32 getItemHeight(Item *, f32 *);
f32 getStackedItemY(Menu *, u16, u16, u16, u16);
f32 getAlignedTextX(Item *, f32 *);
void refreshMenuItem(Menu *, u16);
void freeObjectsById(u16);
void applyToObjectsById(u16, void (*)(void));

extern Cursor *gMenuCursor;
extern s32 gMenuSelected;
extern void setSpriteTintDefault(void);
extern void setSpriteTintSpecial(void);
extern void setSpriteTintMauve(void);
extern void setObjectPulseHigh(void);

/* Moves the menu cursor onto the selected item, sizes it to the item, and updates the item highlight objects. */
void func_8000CF10(Menu *menu, u16 itemCount) {
    f32 itemWidth;
    f32 itemHeight;
    Item *item = &menu->items[gMenuSelected];
    f32 x = getAlignedTextX(item, &itemWidth);
    f32 y = getStackedItemY(menu, 6, 6, gMenuSelected, itemCount);
    f32 h = (getItemHeight(item, &itemHeight) + 4.0f) / 40.0f;
    u32 i;

    gMenuCursor->x = x - 5.0f;
    gMenuCursor->y = y - 2.0f;
    gMenuCursor->w = (itemWidth + 10.0f) / 40.0f;
    gMenuCursor->h = h;
    if ((item->flags & 0x2000) || !(menu->flags & 1)) {
        gMenuCursor->flags |= 0x20;
    } else {
        gMenuCursor->flags &= ~0x20;
    }
    gMenuCursor->flags |= 0x300;
    for (i = 0; i < itemCount; i++) {
        if (i == (u32)gMenuSelected) {
            applyToObjectsById(i + 0x101, setSpriteTintSpecial);
        } else {
            applyToObjectsById(i + 0x101, setSpriteTintMauve);
        }
    }
    freeObjectsById(0x1FE);
    freeObjectsById(0x1FD);
    refreshMenuItem(menu, gMenuSelected);
    applyToObjectsById(0x1FE, setObjectPulseHigh);
    applyToObjectsById(0x1FE, setSpriteTintDefault);
    applyToObjectsById(0x1FD, setObjectPulseHigh);
}
