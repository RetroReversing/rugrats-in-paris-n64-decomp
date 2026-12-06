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

M2C_UNK memcpy();                                   /* extern */

/* Copies size bytes from src to dst as 32-bit words, four words per pass, then the remaining words one at a time. Falls back to memcpy unless dst, src and size are all word-aligned. */ void func_800255C0(s32 dst, s32 src, u32 size) {
    s32 w2;
    s32 w3;
    s32 w0;
    s32 tailWord;
    s32 w1;
    s32 tailCount;
    s32 var_a2_2;
    s32 srcPtr;
    s32 dstPtr;
    u32 words;
    void *srcCur;
    void *dstCur;

    if ((dst & 3) || (src & 3) || (dstPtr = dst, ((size & 3) != 0))) {
        ((s32 (*)())memcpy)();
        return;
    }
    words = size >> 2;
    srcPtr = src;
    if (words >= 4U) {
        dstCur = dstPtr + 0xC;
        srcCur = srcPtr + 0xC;
        loop_0: {
            w1 = M2C_FIELD(srcCur, s32 *, -8);
            w2 = M2C_FIELD(srcCur, s32 *, -4);
            w3 = M2C_FIELD(srcCur, s32 *, 0);
            /*__repair_loop_weight*/do { srcCur += 0x10; } while (0);
            w0 = *(s32 *)srcPtr;
            do { srcPtr += 0x10; } while (0);
            do { words -= 4; } while (0);
            *(s32 *)dstPtr = w0;
            M2C_FIELD(dstCur, s32 *, -8) = w1;
            M2C_FIELD(dstCur, s32 *, -4) = w2;
            M2C_FIELD(dstCur, s32 *, 0) = w3;
            do { dstCur += 0x10; } while (0);
            do { dstPtr += 0x10; } while (0);
        } if (words >= 4U) { goto loop_0; }
    }
    {
        u32 rem = words;
        words -= 1;
        if (rem != 0) {
            loop_1: {
                tailWord = *(s32 *)srcPtr;
                do { srcPtr += 4; } while (0);
                tailCount = words; words -= 1;
                *(s32 *)dstPtr = tailWord;
                do { dstPtr += 4; } while (0);
            } if (tailCount != 0) { goto loop_1; }
        }
    }
}

