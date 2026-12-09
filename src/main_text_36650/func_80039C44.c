#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80239A74 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037014 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to truncToU32Float in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

extern f64 sF64TwoPow31Trunc;
extern f64 sF64TwoPow32Trunc;

/* Truncates a double to u32 and converts it back to a double. */
f64 func_80039C44(f64 value) {
    return (f64) (u32) value;
}

