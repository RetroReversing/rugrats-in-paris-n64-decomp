#include "decompdecomp_sync_b59054884619d3e95e3b.h"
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

u8 * strcpyToEnd(u8 *, u8 *); /* matched callee */
extern M2C_UNK gSfxVariantLabels;
extern M2C_UNK gMenuStateLabels;
extern void *gActiveMenu;
extern u32 gMenuStateBlock;
extern s8 gSfxVariant;

/* Copies the active menu's five label strings into its text buffers, choosing the sound-variant and menu-state label from their tables. */ void func_80012248(void) {
    void *menu;
    s32 unusedPad[6];

    menu = gActiveMenu;
    strcpyToEnd(M2C_FIELD(menu, const s32 *, 0x18) + 7, *((M2C_UNK *)((s8 *)&gSfxVariantLabels + (gSfxVariant * 4))));
    strcpyToEnd(M2C_FIELD(menu, const s32 *, 0x30) + 0xB, *((M2C_UNK *)((s8 *)&gMenuStateLabels + (gMenuStateBlock & 4))));
    strcpyToEnd(M2C_FIELD(menu, const s32 *, 0x48) + 7, *((M2C_UNK *)((s8 *)&gMenuStateLabels + ((gMenuStateBlock * 2) & 4))));
    strcpyToEnd(M2C_FIELD(menu, const s32 *, 0x60) + 7, *((M2C_UNK *)((s8 *)&gMenuStateLabels + ((gMenuStateBlock & 1) * 4))));
    strcpyToEnd(M2C_FIELD(menu, const s32 *, 0x78) + 0x11, *((M2C_UNK *)((s8 *)&gMenuStateLabels + (((u32) gMenuStateBlock >> 1) & 4))));
}

