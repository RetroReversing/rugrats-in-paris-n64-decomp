#include "common.h"

/* identical to func_800369B4 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073024 in POLARISSNOCROSS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025A28 in Indiana Jones (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80239414 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to writebackDCacheHalfwords in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 osWritebackDCache();
/* Writes back the data cache for a buffer sized in 16-bit units (byte length = count * 2). */ void func_800395E4(s32 a, s32 b) { osWritebackDCache(a,b*2); }
s32 setStartupFlag();
void raiseStartupFlag(void) { setStartupFlag(); }
s32 rspSetPcIfHalted(s32);
void resetRspProgramCounter(void) { rspSetPcIfHalted(0); }
f64 libmAcos(f64);
f32 acosf(f32 a) { return (f32)libmAcos((f64)a); }
