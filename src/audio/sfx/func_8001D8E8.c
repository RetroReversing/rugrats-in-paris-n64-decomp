#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
#if defined(PORT) || defined(PORT_WASM)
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

s32 allocChunkData();
s32 heapFree();
s32 openStreamEntry();
s32 streamTryClose();
s32 streamReadBlock();
extern char sfxBanks[];

/* Loads SFX bank entry index: allocates a buffer for its size, streams the data in and closes the stream; on failure frees the buffer and clears it. */ void func_8001D8E8(u16 index) {
    s32 status;
    void *entry;

    entry = (index * 0x10) + sfxBanks;
    if (M2C_FIELD(entry, s32 *, 0) != -1) {
        M2C_FIELD(entry, s32 *, 8) = allocChunkData(M2C_FIELD(entry, s32 *, 4));
        if (!(openStreamEntry(M2C_FIELD(entry, s32 *, 0), &status) & 0xFF) || !(streamReadBlock(M2C_FIELD(entry, s32 *, 0), M2C_FIELD(entry, s32 *, 8), 0, M2C_FIELD(entry, s32 *, 4), &status) & 0xFF)) {
            heapFree(M2C_FIELD(entry, s32 *, 8));
            M2C_FIELD(entry, s32 *, 8) = 0;
            return;
        }
        streamTryClose(M2C_FIELD(entry, s32 *, 0), &status);
    }
}
#else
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

s32 allocChunkData();
s32 heapFree();
s32 openStreamEntry();
s32 streamTryClose();
s32 streamReadBlock();
extern char sfxBanks[];

/* Loads SFX bank entry index: allocates a buffer for its size, streams the data in and closes the stream; on failure frees the buffer and clears it. */ void func_8001D8E8(s32 index) {
    s32 status;
    void *entry;

    entry = (index * 0x10) + sfxBanks;
    if (M2C_FIELD(entry, s32 *, 0) != -1) {
        M2C_FIELD(entry, s32 *, 8) = allocChunkData(M2C_FIELD(entry, s32 *, 4));
        if (!(openStreamEntry(M2C_FIELD(entry, s32 *, 0), &status) & 0xFF) || !(streamReadBlock(M2C_FIELD(entry, s32 *, 0), M2C_FIELD(entry, s32 *, 8), 0, M2C_FIELD(entry, s32 *, 4), &status) & 0xFF)) {
            heapFree(M2C_FIELD(entry, s32 *, 8));
            M2C_FIELD(entry, s32 *, 8) = 0;
            return;
        }
        streamTryClose(M2C_FIELD(entry, s32 *, 0), &status);
    }
}
#endif
