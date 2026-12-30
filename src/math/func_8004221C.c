#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* adapted from similar verified C in normalizeVec3 in HYDRO THUNDER (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in normalizeVec3 in TWINE (matched), with its names changed by decompdecomp */

/* Normalizes a 3D vector in place and returns its original length. */ /* Normalizes a 3D vector in place and returns its original length. */ f32 func_8004221C(f32 *vec) {
    f32 x = vec[0];
    f32 y = vec[1];
    f32 z = vec[2];
    f32 length = sqrtf(x*x + y*y + z*z);
    vec[0] = x / length;
    vec[1] = vec[1] / length;
    vec[2] = vec[2] / length;
    return length;
}

