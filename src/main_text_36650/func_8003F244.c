#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023F074 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002AAC4 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092354 in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK func_80038FC4();                            /* extern */
M2C_UNK func_8003900C();                            /* extern */
M2C_UNK func_8003E914(s32, M2C_UNK, M2C_UNK);       /* extern */
extern u8 D_80060E50;

void func_8003F244(s32 arg0, M2C_UNK arg1) {
    if (D_80060E50 != 0) {
        func_80038FC4();
        func_8003E914(arg0, arg1, 0);
        func_8003900C();
    }
}

