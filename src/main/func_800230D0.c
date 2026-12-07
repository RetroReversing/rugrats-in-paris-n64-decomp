#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Quat;

void debugPrintf(char *, ...);
f64 sqrt(f64);
extern char gNormalizeFailedMsg[];
extern f64 gQuatEpsilon;
extern f64 gQuatEpsilonNeg;

/* Scales a quaternion to unit length in place; returns 0 without changing it if its length is near zero. */ s32 func_800230D0(Quat *quat) {
    f32 x, z, w, y;
    f32 wSquared;
    f32 length;

    w = quat->w;
    y = quat->y;
    z = quat->z;
    x = quat->x;
    wSquared = w * w;
    length = (y * y + z * z) + (wSquared + x * x);
    length = sqrt(length);
    if (length < gQuatEpsilon && length > gQuatEpsilonNeg) {
        debugPrintf(gNormalizeFailedMsg);
        return 0;
    }
    quat->w = w / length;
    quat->x = x / length;
    quat->y = y / length;
    quat->z = z / length;
    return 1;
}

