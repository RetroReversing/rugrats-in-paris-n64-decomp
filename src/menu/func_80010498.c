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

M2C_UNK spawnMenuSprites(M2C_UNK *);                   /* extern */
M2C_UNK playSfx(M2C_UNK, u16 *);              /* extern */
extern M2C_UNK gMsgThankYouLicensedDescs;
extern void *gActiveMenu;
extern s32 gMenuCursorStep;
extern u16 gMenuChoice;
extern u16 gSecondaryCounter;
extern u8 gMenuUseSecondaryCounter;

/* Moves the menu selection by the current step and plays a click, unless the active menu has bit 4 set; then redraws the cursor sprites. */ void func_80010498(void) {
    u16 *__base_D_8011F7F6;
    M2C_UNK sfxId;
    u16 *valuePtr;
    s32 var_v0 ;
    s32 lockBits;

    lockBits = M2C_FIELD(gActiveMenu, s32 *, 8) & 4;
    if (!lockBits) {
        do { sfxId = 0xC3; } while (0);
        if (gMenuUseSecondaryCounter != 0) {
          s32 var_v0_1;
            valuePtr = &gSecondaryCounter;
            *valuePtr = *valuePtr - gMenuCursorStep;
          playSfx(sfxId, valuePtr);
        } else {
            __base_D_8011F7F6 = &gMenuChoice;
            valuePtr = __base_D_8011F7F6;
            do { sfxId = 0xC2; } while (0);
            *valuePtr = (*__base_D_8011F7F6) - gMenuCursorStep;
          playSfx(sfxId, valuePtr);
        }
        
        spawnMenuSprites(&gMsgThankYouLicensedDescs);
    }
}

