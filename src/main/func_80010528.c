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

M2C_UNK freeSprite(s32);                         /* extern */
M2C_UNK freeObjectsById(M2C_UNK);                     /* extern */
M2C_UNK freeSpritesByGroup(M2C_UNK);                     /* extern */
extern s32 gMenuCursor;
extern void *gActiveMenu;

/* Frees the menu's object and sprite groups and its cursor sprite, then sets flags 0x30 on the active menu. */ void func_80010528(void) {
    freeObjectsById(0xEE00);
    freeSpritesByGroup(0x100);
    if (gMenuCursor != 0) {
        freeSprite(gMenuCursor);
    }
    M2C_FIELD(gActiveMenu, s32 *, 8) = (s32) (M2C_FIELD(gActiveMenu, s32 *, 8) | 0x30);
}

