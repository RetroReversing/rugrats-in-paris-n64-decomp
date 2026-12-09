#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern u16 gMenuItemWidthPrimary;
extern u16 gMenuItemWidthSecondary;

/* Steps a menu item's slide-in offset one unit toward its target width and updates its offsets and dirty flags. */ void animateMenuItemSlide(void *item) {
    u16 *maxSlide;
    if (M2C_FIELD(item, u16 *, 0x15A) == 0x4300) {
        maxSlide = &gMenuItemWidthPrimary;
    } else {
        maxSlide = &gMenuItemWidthSecondary;
    }
    if (M2C_FIELD(item, u16 *, 0x15E) > *maxSlide) {
        M2C_FIELD(item, u16 *, 0x15E)--;
        M2C_FIELD(item, s8 *, 0x151) = (0x28 - M2C_FIELD(item, u16 *, 0x15E)) * 6;
        M2C_FIELD(item, s8 *, 0x153) = -0x20 - ((0x28 - M2C_FIELD(item, u16 *, 0x15E)) * 6);
        M2C_FIELD(item, u16 *, 0x158) |= 0x300;
    }
}
