#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80241960 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BCA0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to binarySearchRecords in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_800425D0(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 (*arg4)(s32,s32)) { s32 p, lower, mid, cmp, hi, lo, sum; if (arg2 != 0) { lo=1; hi=arg2; do { mid=(lo+hi)>>1; lower=mid-1; p=arg1+arg3*lower; cmp=arg4(arg0,p); if (cmp==0) return p; if (cmp<0) hi=lower; else lo=mid+1; sum=lo+hi; } while (hi>=lo); } return 0; }
