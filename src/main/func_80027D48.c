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

extern char gTaskContextTemplate[];

typedef struct { s32 data[0x18]; } __repair_block60w;
/* Resets a task context from gTaskContextTemplate, sets its initial data pointer, and points its stack pointer at the top of the task block. */ void func_80027D48(void *ctx, s32 initData, s32 blockBase, s32 stackBytes, s32 dataBytes) {

    *(__repair_block60w *)(ctx) = *(__repair_block60w *)(gTaskContextTemplate);
    M2C_FIELD(ctx, s32 *, 4) = (s32) (((blockBase + stackBytes + dataBytes) - 8) & ~7);
    M2C_FIELD(ctx, s32 *, 0) = initData;
}

