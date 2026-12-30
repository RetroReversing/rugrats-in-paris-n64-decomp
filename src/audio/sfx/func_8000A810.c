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

M2C_UNK startSfxCueDiscard(s32, s32, s32);               /* extern */
extern M2C_UNK gSfxTableCueIds;

/* Looks up the sound cue for bank, group and slot in gSfxTableCueIds (a 3-D table of 32-bit entries) and starts it via startSfxCueDiscard. */ void func_8000A810(s32 bank, s32 group, s32 slot) {
    s32 groupCopy;
    u16 slotIndex;
    s32 groupIndex;

    groupIndex = group & 0xFFFF;
    groupCopy = groupIndex;
    slotIndex = slot;
    startSfxCueDiscard(*((M2C_UNK *)((s8 *)&gSfxTableCueIds + (((groupCopy * 0x12) + ((bank & 0xFFFF) * 3) + slotIndex) * 4))), groupCopy, slotIndex);
}

