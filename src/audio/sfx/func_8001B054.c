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

M2C_UNK startSfxCueDiscard(s32);                         /* extern */
M2C_UNK loadSfxBank(u16);                         /* extern */
M2C_UNK startSfxCue(s32, M2C_UNK *, M2C_UNK *);   /* extern */
void *func_801203F0(s8);                            /* extern */
extern u16 gSelectedSfxSlot;
extern s8 gSfxVariant;
extern void *gMenuItemTable;

typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_8001B054_temp_v0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001B054_D_80121430;

/* Looks up the table for gSfxVariant, starts its sfx cue, and loads the sfx bank for gSelectedSfxSlot. */ void func_8001B054(void) {
    M2C_UNK cueId;
    M2C_UNK cueInfo;
    void *variantTable;

    variantTable = func_801203F0(gSfxVariant);
    gMenuItemTable = variantTable;
    startSfxCueDiscard((((Rec_func_8001B054_temp_v0 *) variantTable)->m8));
    startSfxCue((((Rec_func_8001B054_D_80121430 *) gMenuItemTable)->m4), &cueId, &cueInfo);
    loadSfxBank(gSelectedSfxSlot);
}

