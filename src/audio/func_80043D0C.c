#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80242E3C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002CF8C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096E1C in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

/* Maps some sound indices to their alias indices; other values pass through, and the result is masked to 8 bits. */ s32 func_80043D0C(s32 soundIndex) {
    s32 low;
    s32 mapped;

    mapped = soundIndex;
    low = mapped & 0xFF;
    switch (low) {
    case 0x80:
        mapped = 0x80;
        break;
    case 0x81:
        mapped = 0x82;
        break;
    case 0x82:
        mapped = 0xA0;
        break;
    case 0x83:
        mapped = 0xA1;
        break;
    case 0x84:
        mapped = 0x83;
        break;
    case 0x85:
        mapped = 0x84;
        break;
    }
    return mapped & 0xFF;
}

