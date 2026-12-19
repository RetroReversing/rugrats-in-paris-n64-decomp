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

u8 * strcpyToEnd(u8 *, u8 *); /* matched callee */
M2C_UNK writeDecimalInt(s32, u8, M2C_UNK);            /* extern */
extern M2C_UNK gSfxVariantLabels;
extern M2C_UNK sSfxNameTable;
extern void *gActiveMenu;
extern u8 gSfxNameIndex;
extern u8 gSfxTestNumber;
extern u8 gSfxLabelIndex;

/* Writes the current character label, sound name and test number into the active sound test menu's text slots. */ void func_80012448(void) {
    void *menu;

    menu = gActiveMenu;
    strcpyToEnd(M2C_FIELD(menu, s32 *, 0x18) + 0xC, *(&gSfxVariantLabels + gSfxLabelIndex));
    strcpyToEnd(M2C_FIELD(menu, s32 *, 0x30) + 0xA, *(&sSfxNameTable + gSfxNameIndex));
    writeDecimalInt(M2C_FIELD(menu, s32 *, 0x48) + 0xC, gSfxTestNumber, 3);
}

