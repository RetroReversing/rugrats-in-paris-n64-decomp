#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8003C810 in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800398F0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to vec3f_cross_product in Knockout Kings 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80030700 in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800285B4 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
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

/* Computes the cross product vecA x vecB of two f32[3] vectors into result. */ void func_80024468(void *vecA, void *vecB, void *result) {
    M2C_FIELD(result, f32 *, 0) = (f32) ((M2C_FIELD(vecA, f32 *, 4) * M2C_FIELD(vecB, f32 *, 8)) - (M2C_FIELD(vecA, f32 *, 8) * M2C_FIELD(vecB, f32 *, 4)));
    M2C_FIELD(result, f32 *, 4) = (f32) ((M2C_FIELD(vecA, f32 *, 8) * M2C_FIELD(vecB, f32 *, 0)) - (M2C_FIELD(vecA, f32 *, 0) * M2C_FIELD(vecB, f32 *, 8)));
    M2C_FIELD(result, f32 *, 8) = (f32) ((M2C_FIELD(vecA, f32 *, 0) * M2C_FIELD(vecB, f32 *, 4)) - (M2C_FIELD(vecA, f32 *, 4) * M2C_FIELD(vecB, f32 *, 0)));
}

