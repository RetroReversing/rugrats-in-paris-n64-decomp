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

M2C_UNK startSfxCueFromTable(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startSfxCueFromSecondTable(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK playSfxTableCue(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startCharBlink(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startSfxCueDiscard(M2C_UNK);                     /* extern */
M2C_UNK loadSfxBank(M2C_UNK);                     /* extern */
M2C_UNK startSfxCue(M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */

/* Stops the second SFX slot's voices, starts its cues and blink, and loads its SFX bank. */ void func_8001AE9C(void) {
    M2C_UNK cueVoice;
    M2C_UNK cueStatus;

    playSfxTableCue(1, 0, 1);
    startSfxCueDiscard(0x8F);
    startSfxCueFromTable(1, 0, 1);
    startSfxCueFromSecondTable(1, 0, 1);
    startSfxCueFromSecondTable(1, 4, 1);
    startSfxCue(0x21, &cueVoice, &cueStatus);
    startSfxCue(0x8E, &cueVoice, &cueStatus);
    startCharBlink(1, 0, 1);
    loadSfxBank(1);
}

