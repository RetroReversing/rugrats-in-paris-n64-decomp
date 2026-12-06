#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8001CFE8 in Rogue Squadron (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800440A0 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A6E34 in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000EF88 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80005C78 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C7E0 in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039954 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070738 in Knockout Kings 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800053F8 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065790 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075358 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002631C in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Returns the dot product of the first three floats of two 4-float quaternion-like vectors. */ f32 func_8002405C(void *lhs, void *rhs) {
    return (M2C_FIELD(lhs, f32 *, 0) * M2C_FIELD(rhs, f32 *, 0)) + (M2C_FIELD(lhs, f32 *, 4) * M2C_FIELD(rhs, f32 *, 4)) + (M2C_FIELD(lhs, f32 *, 8) * M2C_FIELD(rhs, f32 *, 8));
}

