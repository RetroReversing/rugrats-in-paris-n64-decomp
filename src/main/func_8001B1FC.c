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
M2C_UNK playSfxTableCue(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startCharBlink(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startSfxCueDiscard(M2C_UNK);                     /* extern */
M2C_UNK loadSfxBank(M2C_UNK);                     /* extern */
M2C_UNK startSfxCueAlt(M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */

/* Restarts the fixed set of sfx cue groups (channels 0-5 plus a few extra cues) and refreshes sfx bank 9. */ /* Resets the sound-effect channel groups to their default state by stopping and restarting the fixed set of sfx cues, and clears the sfx bank slot for the last group. */ void func_8001B1FC(void) {
    M2C_UNK cueResultA;
    M2C_UNK cueResultB;

    playSfxTableCue(0, 0, 0);
    playSfxTableCue(1, 0, 0);
    playSfxTableCue(2, 0, 0);
    playSfxTableCue(3, 0, 0);
    playSfxTableCue(4, 0, 0);
    playSfxTableCue(5, 0, 0);
    startSfxCueDiscard(0xB3);
    startSfxCueDiscard(0xB6);
    startSfxCueFromTable(0, 0, 0);
    startSfxCueFromTable(1, 0, 0);
    startSfxCueFromTable(2, 0, 0);
    startSfxCueFromTable(3, 0, 0);
    startSfxCueFromTable(4, 0, 0);
    startSfxCueFromTable(5, 0, 0);
    startSfxCueAlt(0xB2, &cueResultA, &cueResultB);
    startSfxCueAlt(0xB4, &cueResultA, &cueResultB);
    loadSfxBank(9);
    startCharBlink(0, 0, 0);
    startCharBlink(1, 0, 0);
    startCharBlink(2, 0, 0);
    startCharBlink(4, 0, 0);
    startCharBlink(5, 0, 0);
}

