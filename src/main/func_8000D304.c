#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern u8 *gActiveMenu;
extern s32 gMenuSelected;
/* Makes the submenu under the selected menu entry the active menu, resets its first words, and clears flag bits 0x17. */ void func_8000D304(void) {
    u8 *submenu = *(u8 **)((gMenuSelected * 0x18) + gActiveMenu + 0x2C);
    s32 flags = *(s32 *)(submenu + 8);
    *(s32 *)(submenu + 0) = 0;
    *(s32 *)(submenu + 4) = 0;
    *(s32 *)(submenu + 0xC) = 0;
    gMenuSelected = 0;
    gActiveMenu = submenu;
    *(s32 *)(submenu + 8) = flags & ~0x17;
}

