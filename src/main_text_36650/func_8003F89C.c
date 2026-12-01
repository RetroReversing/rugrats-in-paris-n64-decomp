#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to acquireResourceList in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B11C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800929AC in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_80039648(); s32 keyTableRegister(); s32 acquireResourceEntry();
void func_8003F89C(u16 *arg0, s32 arg1, s32 arg2) { u16 var_a0; if (keyTableRegister(arg2, func_80039648(arg1)) & 0xFF) { var_a0 = *arg0; if ((var_a0 & 0xFFFF) != 0xFFFF) { do { arg0++; acquireResourceEntry(var_a0, arg2); var_a0 = *arg0; } while (var_a0 != 0xFFFF); } } }
