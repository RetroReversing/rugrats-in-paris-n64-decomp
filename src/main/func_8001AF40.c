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

M2C_UNK startSfxCueFromTable(u16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK startSfxCueFromSecondTable(u16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK playSfxTableCue(u16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK startCharBlink(u16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK replaceSfxCue(s32, s32, M2C_UNK);           /* extern */
M2C_UNK startSfxCueDiscard(M2C_UNK);                     /* extern */
M2C_UNK loadSfxBank(u16);                         /* extern */
M2C_UNK startSfxCue(M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern u16 gSelectedSfxSlot[];
extern M2C_UNK quadHitsEntity;

/* Resets the audio state for the first sound slot and starts the matching cues and blink. */ void func_8001AF40(void) {
    M2C_UNK cueOut0;
    M2C_UNK cueOut1;

    playSfxTableCue(gSelectedSfxSlot[0], 1, 1);
    startSfxCueFromTable(gSelectedSfxSlot[0], 1, 1);
    startSfxCueFromSecondTable(gSelectedSfxSlot[0], 0, 1);
    startSfxCueFromSecondTable(gSelectedSfxSlot[0], 1, 1);
    startSfxCueFromSecondTable(gSelectedSfxSlot[0], 4, 1);
    replaceSfxCue(M2C_FIELD(M2C_FIELD(&quadHitsEntity, M2C_UNK **, 0x34), s32 *, 0x5C), M2C_FIELD(M2C_FIELD(&quadHitsEntity, M2C_UNK **, 0x34), s32 *, 0x60), 0x3E8);
    startSfxCueDiscard(0x95);
    startSfxCue(0x94, &cueOut0, &cueOut1);
    startCharBlink(gSelectedSfxSlot[0], 1, 1);
    loadSfxBank(gSelectedSfxSlot[0]);
}

