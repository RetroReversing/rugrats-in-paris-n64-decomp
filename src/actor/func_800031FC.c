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

void *createEffectTask(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
s32 findTaskByMaskedId(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern u16 gMenuChoice;
extern u16 gSecondaryCounter;
extern s8 gSfxVariant;
extern M2C_UNK runTitleScreen;

/* Adds delta to the menu counter (gMenuChoice, capped at 999) or, when the low half of mode is set, to gSecondaryCounter, and may spawn a title effect first. */
void func_800031FC(s32 delta, s32 mode) {
    u64 scratch;
    u16 newValue;

    if (findTaskByMaskedId(0x11C5E1, -1, 0) == 0) {
        if ((gSfxVariant != 0x11) & (gSfxVariant != 7)) {
            if ((u32) ((unsigned char)(gSfxVariant - 0x23)) >= 2U) {
                *M2C_FIELD(createEffectTask(&runTitleScreen, 0, 0x11C5E1, 0xFA, 0x800, 0x10, 0), s32 **, 0x24) = 0;
                goto block_4;
            }
        } else {
block_4:
        }
    }
    if ((mode & 0xFFFF) == 0) {
{
u16 *counter = &gMenuChoice;
newValue = (*counter) + delta;
        (*counter) = newValue;
}
        if ((u32) (newValue & 0xFFFF) >= 0x3E8U) {
{
u16 *counter = &gMenuChoice;
(*counter) = 0x3E7;
}
        }
    } else {
{
u16 *counter = &gSecondaryCounter;
(*counter) += delta;
}
    }
}
