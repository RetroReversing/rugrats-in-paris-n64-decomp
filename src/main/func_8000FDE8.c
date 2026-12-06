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

void menuOpenWindow(void *, s32); /* matched callee */
s32 isMemCardPlugged(void); /* matched callee */
void setSpriteLayer(void *, s16); /* matched callee */
void freeObjectsById(s32); /* matched callee */
void * spawnSpriteFull(s32, f32, f32, s32, u16, u16, u8, u8, u8); /* matched callee */
M2C_UNK pushMenuState(M2C_UNK *);                   /* extern */
s32 memCardLoad(M2C_UNK *);                       /* extern */
extern M2C_UNK D_8005B070;
extern M2C_UNK D_8005B0BC;
extern M2C_UNK D_8005B108;
extern M2C_UNK D_8005B13C;
extern M2C_UNK D_8005B170;
extern M2C_UNK D_8005B1A4;
extern M2C_UNK D_8005B1F0;
extern M2C_UNK D_8005B23C;
extern void *gActiveMenu;

/* Opens the memory card menu: when the menu is not yet active it clears its sprites and shows the header; otherwise it loads the card and pushes the page matching the load result, then opens the window. */ void func_8000FDE8(void) {
    u8 loadBuf[0x200];
    M2C_UNK *menuPage;
    s32 loadResult;

    if (!(M2C_FIELD(gActiveMenu, s32 *, 8) & 4)) {
        freeObjectsById(0xFE01);
        setSpriteLayer(spawnSpriteFull(0xFE01, 0.0f, 0.0f, 4, 0x140U, 0xF0U, 0U, 0U, 0x10U), 0x102);
        return;
    }
    if (!(isMemCardPlugged() & 0xFF)) {
        menuPage = &D_8005B170;
    } else {
        loadResult = memCardLoad(loadBuf);
        switch (loadResult) {
        case 3:
            menuPage = &D_8005B070;
            break;
        case 2:
            menuPage = &D_8005B0BC;
            break;
        case 10:
            menuPage = &D_8005B108;
            break;
        case 11:
            menuPage = &D_8005B13C;
            break;
        case 7:
            menuPage = &D_8005B1A4;
            break;
        case 8:
            menuPage = &D_8005B1F0;
            break;
        default:
            menuPage = &D_8005B23C;
            break;
        }
    }
    pushMenuState(menuPage);
    menuOpenWindow(gActiveMenu, 0);
}

