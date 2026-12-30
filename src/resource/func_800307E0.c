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

M2C_UNK listInsertNode(M2C_UNK *, void *, M2C_UNK, M2C_UNK *); /* extern */
void *allocChunkData(s32);                           /* extern */
M2C_UNK romReadChunk(void *, s32 *, s32, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK buildChunkDisplayList(s32 *, s32 *, s32);           /* extern */
extern M2C_UNK D_385A50;
extern M2C_UNK gCachedSecondaryHead;
extern M2C_UNK gResourceCacheMsgQueue;
extern M2C_UNK gResourceReplyMsg;

/* Loads a secondary resource entry from ROM into a new chunk, builds its display list, and links it into the cached list. */ s32 func_800307E0(s32 entryIndex) {
    s32 entryInfo[2];
    M2C_UNK insertFailed;
    void *chunk;

    romReadChunk((entryIndex * 8) + (u8 *)&D_385A50, entryInfo, 8, &gResourceCacheMsgQueue, &gResourceReplyMsg);
    chunk = allocChunkData(entryInfo[1] + 0x60);
    M2C_FIELD(chunk, s32 *, 0xC) = (s32) (chunk + 0x18);
    M2C_FIELD(chunk, s32 *, 4) = entryIndex;
    M2C_FIELD(chunk, s32 **, 8) = (s32 *) (chunk + 0x60);
    M2C_FIELD(chunk, s32 *, 0x10) = 0;
    romReadChunk(entryInfo[0] + (u8 *)&D_385A50, M2C_FIELD(chunk, s32 **, 8), entryInfo[1], &gResourceCacheMsgQueue, &gResourceReplyMsg);
    buildChunkDisplayList(entryInfo, M2C_FIELD(chunk, s32 **, 8), M2C_FIELD(chunk, s32 *, 0xC));
    listInsertNode(&gCachedSecondaryHead, chunk, 1, &insertFailed);
    return (s32) chunk;
}

