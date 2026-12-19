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

s32 osRecvMesg(void *, void *, s32); /* matched callee */
s32 romReadChunk();
s32 osSendMesg();
extern s32 gRomChunkCount;
extern char gRomChunkTable[];
extern s32 gRomChunkDoneQueue;
extern char gRomChunkBuffer[];
extern char gRomDmaScratch[];
extern char gRomRequestQueue[];

/* Worker loop: waits for a request on gRomRequestQueue, reads each ROM chunk into RAM, then posts a done message. */ void func_8002B3D4(void) {
    char *chunkTable = gRomChunkTable;
    char *dmaScratch = gRomDmaScratch;
    char recvMsg[0x10];
    char *chunk;
    s32 chunkIndex;
    void *chunkEntry;

for (;;)
{
    osRecvMesg(gRomRequestQueue, recvMsg, 1);
    chunk = M2C_FIELD(chunkTable, s32 **, 0);
    /*__repair_loop_weight*/ chunkIndex = 0; 
    if (M2C_FIELD(chunkTable, s32 *, -4) > 0) {
        chunkEntry = chunk + 8;
        do {
            do { chunkIndex += 1; } while (0);
            romReadChunk(M2C_FIELD(chunkEntry, s32 *, -4), M2C_FIELD(chunkEntry, s32 *, 0), *(s32 *)chunk, gRomChunkBuffer, dmaScratch);
            { chunkEntry += 0xC; }
            { chunk += 0xC; }
        } while (chunkIndex < gRomChunkCount);
    }
    osSendMesg(gRomChunkDoneQueue, 0, 0);
    continue;
break;
}
}

