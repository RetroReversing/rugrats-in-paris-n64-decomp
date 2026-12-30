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

s32 beginStreamFile();                                /* extern */
s32 readStreamChunk(void **);                         /* extern */
s32 isValidDbHeader(void *);                          /* extern */
M2C_UNK readChunkHeader(u16 **, s32 *);               /* extern */
M2C_UNK consumeSfxChunk();                            /* extern */
M2C_UNK releaseStreamBuffers(M2C_UNK);                     /* extern */
M2C_UNK (*findChunkHandler(u16))(s32, u16 *, s32 *);   /* extern */
s32 allocChunkData(s32);                             /* extern */
extern s32 gStreamFlags;
extern s32 gStreamErrorFlag;
extern s32 gStaticChunkBuf;
extern s32 gStreamHandle;
extern s32 gStreamBufBlock;

/* Starts the sound cue with the given id like startSfxCue, but through the second init path; reports voice and status through the output pointers. */
s32 func_80024E0C(s32 cueId, s32 *outVoice, s32 *outStatus) {
    void *cueHeader;
    u16 *chunk;
    s32 chunkSize;
    M2C_UNK (*chunkHandler)(s32, u16 *, s32 *);
    s32 remaining;

    do { chunk = NULL;
    if (!(beginStreamFile() & 0xFF) || (gStreamHandle = cueId, ((readStreamChunk(&cueHeader) & 0xFF) == 0)) || !(isValidDbHeader(cueHeader) & 0xFF)) {
        if (outStatus != NULL) {
            *outStatus = gStreamErrorFlag;
        }
        releaseStreamBuffers(1);
        return 0;
    }
    remaining = M2C_FIELD(cueHeader, s32 *, 8);
    remaining--;
    if (gStreamFlags & 1) {
        gStaticChunkBuf = allocChunkData(M2C_FIELD(cueHeader, s32 *, 0xC));
    }
    if (remaining != -1) {
        do {
            readChunkHeader(&chunk, &chunkSize);
            chunkHandler = findChunkHandler(*chunk);
            if (chunkHandler != NULL) {
                chunkHandler(chunkSize, chunk, outStatus);
            }
            consumeSfxChunk();
            remaining -= 1;
        } while (remaining != -1);
    }
    if (!(gStreamFlags & 1) && (M2C_FIELD(cueHeader, s32 *, 4) & 1)) {
        releaseStreamBuffers(1);
        return 1;
    }
    releaseStreamBuffers(0);
    *outVoice = gStreamBufBlock; } while (0);
    return 1;
}

