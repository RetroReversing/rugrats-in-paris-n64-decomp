#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct Menu { s32 sel; struct Menu *prev; s32 flags; void *item; } Menu;
extern void *gActiveMenu;
extern s32 gMenuSelected;

/* Pushes the active menu onto the menu stack: saves the current selection in state, clears its flags, and makes state the active menu. */ void func_8000D1DC(void *state) {
    void *prevMenu;
    void *selectedItem;
    selectedItem = gActiveMenu + (gMenuSelected * 0x18 + 0x18);
    *(s32 *)state = gMenuSelected;
    *(void **)((u8 *)state + 0xC) = selectedItem;
    ((Menu *)state)->flags &= ~0x17;
    prevMenu = gActiveMenu;
    gMenuSelected = 0;
    gActiveMenu = state;
    *(void **)((u8 *)state + 4) = prevMenu;
}

