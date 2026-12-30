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

M2C_UNK slideMenuItem(void *);                      /* extern */
extern s32 gMenuItemIndex;
extern u8 gMenuRunState;
extern u16 gMenuFocusedItemId;

/* Per-frame step for a menu item: slides it when its id isn't the selected one, sets its flag bits, and clears its speed once it reaches the far edge. */ void func_80015E80(void *item) {
    s32 targetId;

    if (gMenuRunState == 1) { slideMenuItem(item); } else if (gMenuRunState == 3) { targetId = gMenuItemIndex + 0x104;
            if (M2C_FIELD(item, u16 *, 0x15A) != targetId) {
                slideMenuItem(item);
            } } else { targetId = gMenuFocusedItemId + 0x101;
            if (M2C_FIELD(item, u16 *, 0x15A) != targetId) {
                slideMenuItem(item);
            } }
    M2C_FIELD(item, u16 *, 0x158) = (u16) (M2C_FIELD(item, u16 *, 0x158) | 0x300);
    if (M2C_FIELD(item, f32 *, 0x120) == 1024.0f) {
        M2C_FIELD(item, s32 *, 0x108) = 0;
    }
}

