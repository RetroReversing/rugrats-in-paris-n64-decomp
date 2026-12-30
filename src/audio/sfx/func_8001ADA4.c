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
M2C_UNK startSfxCueDiscard(M2C_UNK);                     /* extern */
M2C_UNK loadSfxBank(u16);                         /* extern */
M2C_UNK startSfxCue(M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK startSfxCueAlt(s32, M2C_UNK *, M2C_UNK *);   /* extern */
extern M2C_UNK gMenuSfxAltCueIds;
extern u16 gSelectedSfxSlot[];

/* Starts the menu sound cues, using the sound slot's table entry for the alternate cue. */ void func_8001ADA4(void) {
    M2C_UNK cueParamA;
    M2C_UNK cueParamB;

    startSfxCueDiscard(0x89);
    startSfxCueDiscard(0x8B);
    playSfxTableCue(gSelectedSfxSlot[0], 0, 1);
    startSfxCueDiscard(0xBA);
    startSfxCueDiscard(0x7B);
    startSfxCueFromTable(gSelectedSfxSlot[0], 0, 1);
    startSfxCue(0x88, &cueParamA, &cueParamB);
    startSfxCue(0x8A, &cueParamA, &cueParamB);
    startSfxCue(0xB9, &cueParamA, &cueParamB);
    startSfxCueAlt(0x7A, &cueParamA, &cueParamB);
    startSfxCueAlt(*(s32 *)((u8 *)&gMenuSfxAltCueIds + (gSelectedSfxSlot[0] * 4)), &cueParamA, &cueParamB);
    startSfxCueFromSecondTable(gSelectedSfxSlot[0], 0, 1);
    loadSfxBank(gSelectedSfxSlot[0]);
    loadSfxBank(7U);
}

