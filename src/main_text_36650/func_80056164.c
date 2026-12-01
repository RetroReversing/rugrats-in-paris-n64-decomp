#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_800604E4 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082BF4 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D114 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005B944 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in debug_port_send in V-RALLY-PAL (matched), with its names changed by decompdecomp */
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

M2C_UNK func_80056110(M2C_UNK, s32);                /* extern */

/* Sends a value to the debug port via the 0xFE02 command word. */ void func_80056164(s32 value) {
    func_80056110(0xFE02, value);
}

