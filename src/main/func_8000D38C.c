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

extern void *gActiveMenu;
extern s32 gMenuSelected;

typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_8000D38C_temp_a0;

/* Pops the menu stack back to targetNode, makes it the active menu again, and clears its flag bits. */ /* Pops the menu stack back to targetNode, makes its parent the active menu, and resets the selection. */ void func_8000D38C(s32 targetNode) {
    void *menu;
    void *node;

    node = gActiveMenu;
    if (M2C_FIELD(node, s32 *, 4) != targetNode) {
        do {
            node = M2C_FIELD(node, M2C_UNK **, 4);
        } while (M2C_FIELD(node, s32 *, 4) != targetNode);
    }
    menu = M2C_FIELD(node, M2C_UNK **, 4);
    gMenuSelected = 0;
    gActiveMenu = menu;
    (((Rec_func_8000D38C_temp_a0 *) menu)->m8) = (s32) ((((Rec_func_8000D38C_temp_a0 *) menu)->m8) & ~0x17);
}

