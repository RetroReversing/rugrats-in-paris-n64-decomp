#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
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
s32 readStreamBuffer();
s32 releaseStreamBuffers();
s32 heapFree();
extern s32 gStreamFlags;
extern s32 gStreamErrorFlag;
extern s32 gStreamBufBlock;
/* Reads the next stream chunk, then runs the handler registered for its id. Returns 0 and reports gStreamErrorFlag if the read fails. */
s32 func_80024BB0(s32 stream, void *chunkHeader, s32 *outValue, s32 *outError) {
    s32 handlerValue;
    s32 (*handler)(s32, void *, s32 *);

    if (!(readStreamBuffer(stream) & 0xFF)) {
        if (outError != NULL) {
            *outError = gStreamErrorFlag;
        }
        releaseStreamBuffers(1);
        return 0;
    }
    handler = findChunkHandler(M2C_FIELD(chunkHeader, u16 *, 0));
    if (handler != NULL) {
        handler(gStreamBufBlock, chunkHeader, &handlerValue);
    }
    if ((gStreamFlags & 2) && (M2C_FIELD(chunkHeader, u16 *, 2) & 1)) {
        heapFree(gStreamBufBlock);
        return 1;
    }
    do { *outValue = handlerValue; } while (0);
    return 1;
}
