#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void menuOpenWindow(void *, s32); /* matched callee */
s32 isMemCardPlugged(void); /* matched callee */
M2C_UNK pushMenuState(M2C_UNK *);                   /* extern */
M2C_UNK menuSetRoot(s32);                         /* extern */
s32 queryMemCardStatus();                                /* extern */
s32 checkMemCardStatus(M2C_UNK);                         /* extern */
extern u8 gMenuAltActiveFlag;
extern M2C_UNK gMenuHeaderSpriteList;
extern M2C_UNK gMemCardAltRootMenu;
extern M2C_UNK gMemCardRootMenuState1;
extern M2C_UNK gMemCardRootMenuState9;
extern M2C_UNK gMemCardRootMenuState10;
extern M2C_UNK gMemCardRootMenuState6;
extern M2C_UNK gMemCardNoCardRootMenu;
extern M2C_UNK gMemCardAltInactiveMenu;
extern M2C_UNK gMemCardStatus3Menu;
extern M2C_UNK gMemCardAltActiveMenu;
extern s32 gButtonsHeld;
extern u8 gMemCardReady;
extern void *gActiveMenu;
extern s32 gMenuToggleFlag;
extern struct { s32 value; } gSpriteSequenceFlags;

/* Runs the memory-card menu each frame: handles the A-press flag and opens the dialog matching the card status. */ void func_80011340(void) {
    M2C_UNK *dialog;
    s32 menuFlags;
    u32 cardStatus;

    menuFlags = M2C_FIELD(gActiveMenu, s32 *, 8);
    if (!(menuFlags & 4)) {
        if ((gButtonsHeld & 1) && !(gSpriteSequenceFlags.value & 0x80)) {
            gMenuToggleFlag = 0;
            gMenuAltActiveFlag = 1;
        }
        gSpriteSequenceFlags.value |= 0x80;
        return;
    }
    if (menuFlags & 1) {
        if (!(isMemCardPlugged() & 0xFF)) {
            dialog = &gMemCardNoCardRootMenu;
            {
pushMenuState(dialog);
menuOpenWindow(gActiveMenu, 0);
return;
}
        }
        if (gMemCardReady == 0) {
            cardStatus = checkMemCardStatus(1) - 1;
        } else {
            cardStatus = queryMemCardStatus() - 1;
        }
        switch (cardStatus) {
        case 6:
            dialog = &gMemCardRootMenuState6;

            pushMenuState(dialog);
            menuOpenWindow(gActiveMenu, 0);
            return;
        case 0:
            dialog = &gMemCardNoCardRootMenu;
            {
pushMenuState(dialog);
menuOpenWindow(gActiveMenu, 0);
return;
}
        case 2:
            dialog = &gMemCardAltRootMenu;
            {
pushMenuState(dialog);
menuOpenWindow(gActiveMenu, 0);
return;
}
        case 1:
            dialog = &gMemCardRootMenuState1;
            {
pushMenuState(dialog);
menuOpenWindow(gActiveMenu, 0);
return;
}
        case 9:
            dialog = &gMemCardRootMenuState9;
            {
pushMenuState(dialog);
menuOpenWindow(gActiveMenu, 0);
return;
}
        case 10:
            dialog = &gMemCardRootMenuState10;
            {
pushMenuState(dialog);
menuOpenWindow(gActiveMenu, 0);
return;
}
        case 4:
            if (gMenuAltActiveFlag == 0) {
                dialog = &gMemCardAltInactiveMenu;
                {
pushMenuState(dialog);
menuOpenWindow(gActiveMenu, 0);
return;
}
            }

            pushMenuState(&gMemCardAltActiveMenu);
            menuOpenWindow(gActiveMenu, (s32) &gMenuHeaderSpriteList);
            return;
        case 3:
            if (gMenuAltActiveFlag == 0) {
                dialog = &gMemCardStatus3Menu;
                {
pushMenuState(dialog);
menuOpenWindow(gActiveMenu, 0);
return;
}
            }
            {
pushMenuState(&gMemCardAltActiveMenu);
menuOpenWindow(gActiveMenu, (s32) &gMenuHeaderSpriteList);
return;
}
        default:
            if (gMenuAltActiveFlag != 0) {
                {
pushMenuState(&gMemCardAltActiveMenu);
menuOpenWindow(gActiveMenu, (s32) &gMenuHeaderSpriteList);
return;
}
            }
            menuSetRoot(M2C_FIELD(gActiveMenu, s32 *, 0x14));
            break;
        }
    }
}

