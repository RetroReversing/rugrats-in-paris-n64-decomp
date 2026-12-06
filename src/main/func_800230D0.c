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
extern char D_800662F0[];
extern f64 D_80066308;
extern f64 D_80066310;

s32 func_800230D0(Quat *quat) {
    f32 x, z, w, y;
    f32 ww;
    f32 len;

    w = quat->w;
    y = quat->y;
    z = quat->z;
    x = quat->x;
    ww = w * w;
    len = (y * y + z * z) + (ww + x * x);
    len = sqrt(len);
    if (len < D_80066308 && len > D_80066310) {
        debugPrintf(D_800662F0);
        return 0;
    }
    quat->w = w / len;
    quat->x = x / len;
    quat->y = y / len;
    quat->z = z / len;
    return 1;
}

