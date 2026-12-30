#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* Partial candidate from function #940597838028 in project #219; rechecked locally. */
/* adapted from similar verified C in func_80065E38 in XENAWARRIORPRINCESS (matched), with its names changed by decompdecomp */
/* identical to func_8008F868 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Sets a 4x4 fixed matrix to identity by zeroing the off-diagonal entries and setting the diagonal to 1.0. */ void func_80022520(void *mtx) {
    M2C_FIELD(mtx, s32 *, 4) = 0;
    M2C_FIELD(mtx, s32 *, 8) = 0;
    M2C_FIELD(mtx, s32 *, 0xC) = 0;
    M2C_FIELD(mtx, s32 *, 0x10) = 0;
    M2C_FIELD(mtx, s32 *, 0x18) = 0;
    M2C_FIELD(mtx, s32 *, 0x1C) = 0;
    M2C_FIELD(mtx, s32 *, 0x20) = 0;
    M2C_FIELD(mtx, s32 *, 0x24) = 0;
    M2C_FIELD(mtx, s32 *, 0x2C) = 0;
    M2C_FIELD(mtx, s32 *, 0x30) = 0;
    M2C_FIELD(mtx, s32 *, 0x34) = 0;
    M2C_FIELD(mtx, s32 *, 0x38) = 0;
    M2C_FIELD(mtx, f32 *, 0) = 1.0f;
    M2C_FIELD(mtx, f32 *, 0x14) = 1.0f;
    M2C_FIELD(mtx, f32 *, 0x28) = 1.0f;
    M2C_FIELD(mtx, f32 *, 0x3C) = 1.0f;
}

