#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_802354AC in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80032A4C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C8DC in TWINE (local match library) (matched), with its names changed by decompdecomp */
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
s32 func_8003B948(s32);                             /* extern */
extern u8 D_80060E50;

s32 func_800497CC(s32 arg0) {
    s32 var_s0;

    var_s0 = -1;
    if (D_80060E50 != 0) {
        func_80038FC4();
        var_s0 = func_8003B948(arg0);
        func_8003900C();
    }
    return var_s0;
}

