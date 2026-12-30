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

M2C_UNK menuSetRoot(s32);                         /* extern */
M2C_UNK spawnSpriteList(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK freeObjectsById(M2C_UNK);                     /* extern */
M2C_UNK applyToObjectsById(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK gCursorSpriteDefs;
extern u16 gMenuFlags;
extern void *gActiveMenu;
extern s16 gMenuIdleTimer;
extern M2C_UNK initCursorSprite;

/* Runs the menu cursor blink: starts it when the menu's flag 0x4 is clear, counts down under flag 0x1, then returns to the parent menu. */ void func_80010630(void) {
    s16 blinkTimer;
    s32 menuFlags;
    u16 newMenuFlags;
    u16 clearedMenuFlags;

    menuFlags = M2C_FIELD(gActiveMenu, s32 *, 8);
    if (!(menuFlags & 4)) {
        spawnSpriteList(&gCursorSpriteDefs, 0x180);
        applyToObjectsById(0x180, &initCursorSprite);
        gMenuIdleTimer = 0xC8;
        newMenuFlags = gMenuFlags | 2;

        gMenuFlags = newMenuFlags;
    } else {
        if (menuFlags & 1) {
            if (gMenuIdleTimer > 0) {
                blinkTimer = gMenuIdleTimer - 1;
                gMenuIdleTimer = blinkTimer;
                if ((blinkTimer << 0x10) == 0) {
                    freeObjectsById(0x180);
                }
            } else {
                menuSetRoot(M2C_FIELD(gActiveMenu, s32 *, 0x14));
                clearedMenuFlags = gMenuFlags & 0xFFFD;
                { gMenuFlags = clearedMenuFlags; return; }
            }
        }
    }
}

