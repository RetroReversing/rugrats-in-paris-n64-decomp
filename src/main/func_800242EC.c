#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to vec3Magnitude (matched), with its names changed by decompdecomp */
extern f32 vec3LengthSq(void *, void *);
extern f32 sqrtf(f32);
/* Returns the length of the 3-float vector at vec. The second argument is passed through unused. */ f32 func_800242EC(void *vec, void *unusedArg) {
    return sqrtf(vec3LengthSq(vec, unusedArg));
}

