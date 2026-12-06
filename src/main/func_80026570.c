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

/* Links count nodes spaced stride bytes apart into a chain: each node's first word points at the next, and the last one is set to NULL. */ void func_80026570(s32 *first, s32 count, s32 stride) {
    s32 *next;
    s32 *node;
    s32 remaining;

    node = first;
    remaining = count - 1;
    if (remaining != 0) {
        do {
            next = (void *)(node); next = (void *)((char *)next + (s32)(stride));
            *node = next;
            remaining -= 1;
            node = next;
        } while (remaining != 0);
    }
    *node = NULL;
}

