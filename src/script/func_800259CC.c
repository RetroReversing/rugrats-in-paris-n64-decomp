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

void *allocChunkData(M2C_UNK);                       /* extern */
extern void *gCallbackSlotList;

/* Allocates a callback slot holding two words copied from src, tags it with slotType, and pushes it onto gCallbackSlotList. */ s32 func_800259CC(s8 slotType, void *src) {
    void *oldHead;
    void *slot;
    s32 second;

    slot = allocChunkData(0x10);
    M2C_FIELD(slot, s8 *, 0xC) = slotType;
    second = (s32) M2C_FIELD(src, s32 *, 4);
    M2C_FIELD(slot, s32 *, 4) = (s32) M2C_FIELD(src, s32 *, 0);
    M2C_FIELD(slot, s32 *, 8) = second;
    oldHead = gCallbackSlotList;
    gCallbackSlotList = slot;
    M2C_FIELD(slot, M2C_UNK **, 0) = oldHead;
    return 1;
}

