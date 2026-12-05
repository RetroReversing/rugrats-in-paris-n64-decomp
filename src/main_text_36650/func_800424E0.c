#include "common.h"

/* identical to func_80241870 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BBB0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800955F0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern f32 gSinCosTable[];
extern void (*D_80085600)(void *, int);
f32 cosAngle(f32 x) { return gSinCosTable[(s32)x & 0xFFF]; }
s32 func_800923AC(u32 *p) { u32 x = *p; if (x == -1U) return 1; return (x >> 31) ^ 1; }
void func_800424E0(void *p) { D_80085600(p, 0); }
f32 sinAngle(f32 x) { return gSinCosTable[((s32)x - 0x400) & 0xFFF]; }
