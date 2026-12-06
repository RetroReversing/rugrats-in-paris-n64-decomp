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
M2C_UNK playSfxTableCue(u16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK startCharBlink(u16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK startSfxCueDiscard(M2C_UNK);                     /* extern */
M2C_UNK loadSfxBank(u16);                         /* extern */
M2C_UNK startSfxCue(M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern u16 gSelectedSfxSlot[];

/* Sets up the first SFX slot: applies the slot's settings, queues cues 0x82 to 0x85 on it, and loads its sound bank. */ void func_8001AB08(void) {
    M2C_UNK cueHandleA;
    M2C_UNK cueHandleB;

    playSfxTableCue(gSelectedSfxSlot[0], 2, 1);
    startSfxCueDiscard(0x85);
    startSfxCueDiscard(0x83);
    startSfxCueFromTable(gSelectedSfxSlot[0], 2, 1);
    startSfxCue(0x84, &cueHandleA, &cueHandleB);
    startSfxCue(0x82, &cueHandleA, &cueHandleB);
    startCharBlink(gSelectedSfxSlot[0], 2, 1);
    loadSfxBank(gSelectedSfxSlot[0]);
}

