#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80243040 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E880 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098710 in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

extern s32 D_80082D90;
extern s32 *D_80082D94;
extern char D_80082D98[];
extern s32 D_80082F94;
extern s32 *D_80082F98;

void func_80045600(void) {
    s32 *var_a1;
    s32 *var_v1;
    s32 var_a0;

    var_v1 = NULL;
    D_80082D90 = 0;
    D_80082F94 = 0;
    D_80082F98 = &D_80082D94;
    var_a1 = &D_80082D94;
    var_a0 = 0;
    do {
        *(s32 *)(D_80082D98 + var_a0) = var_v1;
        if (var_v1 != NULL) {
            *var_v1 = var_a1;
        }
        var_v1 = var_a1;
        var_a0 += 0x10;
        var_a1 = (s8 *) var_v1 + 0x10;
    } while (var_a0 < 0x200);
    *var_v1 = NULL;
}

