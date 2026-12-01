#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023CCA0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800286F0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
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

extern void *D_80072EAC;

void func_8003CE70(void) {
    s32 temp_v0;
    void *temp_a2;
    void *temp_a3;
    void *var_a1;

    var_a1 = D_80072EAC;
    temp_a2 = var_a1;
    temp_a3 = var_a1 + 0xA00;
    __repair_rows: {
        if ((M2C_FIELD(var_a1, s32 *, 0x574) != 0) || (M2C_FIELD(var_a1, s32 *, 0x578) != 0) || (M2C_FIELD(var_a1, s32 *, 0x57C) != 0)) {
            temp_v0 = M2C_FIELD(var_a1, s32 *, 0x568) + M2C_FIELD(temp_a2, s32 *, 0x118);
            M2C_FIELD(var_a1, s32 *, 0x568) = (s32) (temp_v0 & 0xFFFF);
            M2C_FIELD(var_a1, s32 *, 0x56C) = (s32) (M2C_FIELD(var_a1, s32 *, 0x56C) + ((temp_v0 >> 0x10) + M2C_FIELD(temp_a2, s32 *, 0x11C)));
        }
        var_a1 += 0x28;
    }
if ((s32) var_a1 < (s32) temp_a3) goto __repair_rows;
}

