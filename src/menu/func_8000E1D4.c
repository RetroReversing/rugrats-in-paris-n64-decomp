#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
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
s32 countMenuItems(void *);
M2C_UNK moveMenuCursorToItem(void *, s32);
M2C_UNK setSpriteSlot(void *, M2C_UNK, M2C_UNK, s32, s32, s32);
M2C_UNK freeObjectsById(s32);
extern void *gActiveMenu;
extern s32 gMenuSelected;

/* Rebuilds the sprite slot for the selected menu entry and moves the cursor to the active menu's item count. */
void func_8000E1D4(void * arg0) {
    s32 itemCount;
    s32 itemCount16;

    itemCount = countMenuItems(gActiveMenu);
    freeObjectsById((gMenuSelected + 0x101) & 0xFFFF);
    itemCount16 = itemCount & 0xFFFF;
    setSpriteSlot(gActiveMenu, 6, 6, (gMenuSelected + 0x101) & 0xFFFF, gMenuSelected & 0xFFFF, itemCount16);
    moveMenuCursorToItem(gActiveMenu, itemCount16);
}
