extern void *gActiveMenu;
extern s32 gMenuSelected;

/* Pops back to the parent menu, restoring its saved selection. Does nothing at the root menu. */
void menuGoBack(void) {
    if (((MenuFrame *)gActiveMenu)->parent != NULL) {
        gMenuSelected = ((MenuFrame *)gActiveMenu)->selected;
        gActiveMenu = ((MenuFrame *)gActiveMenu)->parent;
    }
}
