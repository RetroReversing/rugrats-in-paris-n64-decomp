#include "decompdecomp_sync_b59054884619d3e95e3b.h"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void *allocChunkData();

/* Allocates an entry record, copies the source header into it, links it back to arg0, and clears its link and flag fields. */ void *func_8002C9E0(const void *arg0) {
    s32 srcEnd;
    s32 k;
    s32 j;
    void *rec;
    void *bytePtr;
    void *wordCursor;
    void *dstCursor;
    void *srcCursor;
    void *cursor;

    srcCursor = M2C_FIELD(arg0, s32 **, 4);
    rec = allocChunkData(0x48);
    dstCursor = rec;
    srcEnd = srcCursor + 0x20;
    __repair_rows: {
        M2C_FIELD(dstCursor, s32 *, 0) = (s32) M2C_FIELD(srcCursor, const s32 *, 0);
        M2C_FIELD(dstCursor, s32 *, 4) = (s32) M2C_FIELD(srcCursor, const s32 *, 4);
        M2C_FIELD(dstCursor, s32 *, 8) = (s32) M2C_FIELD(srcCursor, const s32 *, 8);
        M2C_FIELD(dstCursor, s32 *, 0xC) = (s32) M2C_FIELD(srcCursor, const s32 *, 0xC);
        /*__repair_loop_weight*/do { srcCursor += 0x10; } while (0);
        do { dstCursor += 0x10; } while (0);
    }
if (srcCursor != srcEnd) goto __repair_rows;
    M2C_FIELD(dstCursor, s32 *, 0) = (s32) M2C_FIELD(srcCursor, const s32 *, 0);
    M2C_FIELD(dstCursor, s32 *, 4) = (s32) M2C_FIELD(srcCursor, const s32 *, 4);
    M2C_FIELD(dstCursor, s32 *, 8) = (s32) M2C_FIELD(srcCursor, const s32 *, 8);
    M2C_FIELD(rec, s32 **, 0x2C) = arg0;
    do { k = 0; } while (0);
    wordCursor = rec;
    do {
        M2C_FIELD(wordCursor, s32 *, k * 4 + 0x30) = 0;
        bytePtr = rec + k;
        { k += 1; }
        M2C_FIELD(bytePtr, s8 *, 0x38) = 0;
    } while (k < 2);
    do { j = 0; } while (0);
    cursor = rec;
    do {
        M2C_FIELD(cursor, s32 *, j * 4 + 0x40) = 0;
        M2C_FIELD(cursor, s32 *, j * 4 + 0x44) = 0;
        do { j += 1; } while (0);
    } while (j <= 0);
    M2C_FIELD(rec, u8 *, 0x3A) = 0xFF;
    M2C_FIELD(rec, u8 *, 0x3B) = 0xFF;
    M2C_FIELD(rec, u8 *, 0x3C) = 0xFF;
    M2C_FIELD(rec, u8 *, 0x3D) = 0xFF;
    return rec;
}

