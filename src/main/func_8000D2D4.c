#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern void *gActiveMenu;
extern s32 gMenuSelected;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8000D2D4_arg0;

/* Makes the given menu the active root menu and resets its selection state. */ void func_8000D2D4(void *menu) {
    (((Rec_func_8000D2D4_arg0 *) menu)->m0) = 0;
    (((Rec_func_8000D2D4_arg0 *) menu)->m4) = 0;
    (((Rec_func_8000D2D4_arg0 *) menu)->mC) = 0;
    gMenuSelected = 0;
    gActiveMenu = menu;
    (((Rec_func_8000D2D4_arg0 *) menu)->m8) = (s32) ((((Rec_func_8000D2D4_arg0 *) menu)->m8) & ~0x17);
}

