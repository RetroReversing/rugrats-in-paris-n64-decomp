#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern void *gActiveMenu;
extern s32 gMenuSelected;

/* Pops back to the parent menu, restoring its saved selection. Does nothing at the root menu. */
void func_8000D358(void) {
    if (((MenuFrame *)gActiveMenu)->parent != NULL) {
        gMenuSelected = ((MenuFrame *)gActiveMenu)->selected;
        gActiveMenu = ((MenuFrame *)gActiveMenu)->parent;
    }
}

