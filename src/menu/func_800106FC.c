#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* adapted from similar verified C in tickMenuCursorBlink in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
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
extern M2C_UNK gMenuCursorSprites;
extern u16 gMenuFlags;
extern void *gActiveMenu;
extern s16 gMenuIdleTimer;
extern s32 gSpriteSequenceFlags[];
extern M2C_UNK initCursorSprite;

/* Per-frame menu cursor update: on first entry spawns the cursor sprites and starts a blink timer; then counts the timer down, frees the sprites, and returns to the root menu when it expires. */ void func_800106FC(void) {
    s16 blinkTimer;
    s32 menuFlagsVal;
    u16 newMenuFlags;
    u16 clearedMenuFlags;

    gSpriteSequenceFlags[0] |= 0x80;
    menuFlagsVal = M2C_FIELD(gActiveMenu, s32 *, 8);
    if (!(menuFlagsVal & 4)) {
        spawnSpriteList(&gMenuCursorSprites, 0x180);
        applyToObjectsById(0x180, &initCursorSprite);
        gMenuIdleTimer = 0xC8;
        newMenuFlags = gMenuFlags | 2;

        gMenuFlags = newMenuFlags;
    } else {
        if (menuFlagsVal & 1) {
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

