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

M2C_UNK spawnMenuSprites(M2C_UNK *);                   /* extern */
M2C_UNK spawnTintedMenuSprites(M2C_UNK *);                   /* extern */
s32 getMemCardMenuCode();                                /* extern */
M2C_UNK freeObjectsById(M2C_UNK);                     /* extern */
M2C_UNK waitFrames(M2C_UNK);                     /* extern */
extern M2C_UNK gMenuIntroSpriteList;
extern M2C_UNK gMenuSuccessSpriteList;
extern M2C_UNK gMenuTintedSpriteList;
extern M2C_UNK *gMenuNextHandler;
extern void *gActiveMenu;
extern M2C_UNK updateMenuBackInput;

/* Per-frame menu transition on gActiveMenu. Flag 4 unset: install gMenuNextHandler and play the first transition effect. Flags 1 set and 8 clear: wait 20 frames, free the id 0x180 objects, play the success or failure effect, then set flag 8. */ void func_80010998(void) {
    s32 result;
    u16 flags;

    flags = M2C_FIELD(gActiveMenu, s32 *, 8);
    if (!(flags & 4)) {
        gMenuNextHandler = &updateMenuBackInput;
        spawnMenuSprites(&gMenuIntroSpriteList);
        return;
    }
    if ((flags & 1) && !(flags & 8)) {
        waitFrames(0x14);
        result = getMemCardMenuCode();
        freeObjectsById(0x180);
        if (result == 0) {
            spawnMenuSprites(&gMenuSuccessSpriteList);
        } else {
            spawnTintedMenuSprites(&gMenuTintedSpriteList);
        }
        M2C_FIELD(gActiveMenu, s32 *, 8) = (s32) (M2C_FIELD(gActiveMenu, s32 *, 8) | 8);
    }
}

