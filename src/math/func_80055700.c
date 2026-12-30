#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800823F0 in Supercross (matched), with its names changed by decompdecomp */
/* identical to func_8008D390 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800BBF60 in ALL STAR TENNIS '99 (matched), with its names changed by decompdecomp */
/* identical to libmMathError in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 returnZeroCallback56020();
extern s32 gMathErrno;

/* libm error handler: calls the matherr hook, and if it does not handle the error, sets gMathErrno to ERANGE or EDOM; returns the result. */ double func_80055700(s32 errType, s32 arg1, s32 arg2, s32 arg3, f64 x, f64 result) {
    struct {
        s32 f10;
        s32 f14;
        s32 f18;
        s32 f1C;
        f64 f20;
        f64 f28;
    } __repair_frame;

    __repair_frame.f10 = errType;
    __repair_frame.f14 = arg1;
    __repair_frame.f18 = arg2;
    __repair_frame.f1C = arg3;
    __repair_frame.f20 = x;
    __repair_frame.f28 = result;
    if (returnZeroCallback56020(&__repair_frame) == 0) {
        gMathErrno = ((u32) (errType - 3) < 2U) ? 0x22 : 0x21;
    }
    return __repair_frame.f28;
}

