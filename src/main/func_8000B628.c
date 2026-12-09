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

s32 queueEntryVisibilityEvent(void *, s32);                     /* extern */
s32 *getChainLinkValue(M2C_UNK *, M2C_UNK);             /* extern */
extern M2C_UNK gBankTableHead;
extern M2C_UNK gExtraBankTableHead;
extern M2C_UNK D_8011BD40;

/* Fills in a sound cue record for cueId from the bank tables and queues it on the owner's channel, with onFinish as the completion callback. */ void func_8000B628(void *owner, void *cue, M2C_UNK cueId, s32 onFinish) {
    s32 *bankEntry;
    s32 *extraBankEntry;
    s32 *extraEntry;
    s32 length;
    void *data;

    extraEntry = NULL;
    bankEntry = getChainLinkValue(&gBankTableHead, cueId);
    length = *bankEntry;
    data = (s8 *) bankEntry + 4;
    extraBankEntry = getChainLinkValue(&gExtraBankTableHead, cueId);
    if (extraBankEntry != NULL) {
        extraEntry = (s8 *) extraBankEntry + 4;
    }
    M2C_FIELD(cue, s32 *, 0) = 2;
    M2C_FIELD(cue, M2C_UNK **, 4) = owner;
    M2C_FIELD(cue, s32 *, 8) = length;
    M2C_FIELD(cue, s32 *, 0xC) = -1;
    M2C_FIELD(cue, M2C_UNK **, 0x10) = data;
    M2C_FIELD(cue, M2C_UNK **, 0x14) = (void *) ((M2C_FIELD(owner, s32 *, 0x10) * 0x6C) + (u8 *)&D_8011BD40);
    M2C_FIELD(cue, s32 **, 0x18) = extraEntry;
    M2C_FIELD(cue, s32 *, 0x1C) = onFinish;
    M2C_FIELD(cue, s32 *, 0x2C) = 0;
    M2C_FIELD(cue, s32 *, 0x30) = 0;
    M2C_FIELD(cue, s32 *, 0x20) = queueEntryVisibilityEvent(cue, M2C_FIELD(owner, s32 *, 0x10));
}

