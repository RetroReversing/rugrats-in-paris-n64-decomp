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

void *allocChunkPoolNode();                              /* extern */
M2C_UNK initEntryColorBuffers(s32, void *, s32);            /* extern */

/* Allocates an entry record, fills in its id and parent, sets up its color buffers, and pushes it onto the parent's child list. */ s32 func_80020F38(void *parent, s32 id, s32 colorCount) {
    void *entry;

    entry = allocChunkPoolNode();
    M2C_FIELD(entry, s32 *, 8) = id;
    M2C_FIELD(entry, s32 *, 4) = 0;
    M2C_FIELD(entry, M2C_UNK **, 0xC) = parent;
    M2C_FIELD(entry, s32 *, 0x58) = colorCount;
    initEntryColorBuffers(colorCount, entry, M2C_FIELD(parent, s32 *, 0x10));
    M2C_FIELD(entry, M2C_UNK **, 0) = (void *) M2C_FIELD(parent, M2C_UNK **, 4);
    M2C_FIELD(parent, M2C_UNK **, 4) = entry;
    return (s32) entry;
}

