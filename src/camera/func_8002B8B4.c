#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#if defined(PORT) || defined(PORT_WASM)
extern f32 gScreenHalfHeight;
extern f32 gScreenHalfWidth;

/* Returns 1 when a sphere (centre and radius, scaled by scale) lies entirely outside the screen rectangle, else 0. */ s32 func_8002B8B4(f32 scale, f32 centerX, s32 centerY, f32 radius) {
    f32 scaledX = centerX * scale;
    f32 scaledRadius = radius * scale;
    f32 tb;
    if (scaledX + scaledRadius < -gScreenHalfWidth || gScreenHalfWidth < scaledX - scaledRadius) return 1;
    centerY *= scale;
    if (centerY + scaledRadius < -gScreenHalfHeight) return 1;
    if (gScreenHalfHeight < centerY - scaledRadius) return 1;
    return 0;
}
#else
extern f32 gScreenHalfHeight;
extern f32 gScreenHalfWidth;

/* Returns 1 when a sphere (centre and radius, scaled by scale) lies entirely outside the screen rectangle, else 0. */ s32 func_8002B8B4(f32 scale, f32 centerX, f32 centerY, f32 radius) {
    f32 scaledX = centerX * scale;
    f32 scaledRadius = radius * scale;
    f32 tb;
    if (scaledX + scaledRadius < -gScreenHalfWidth || gScreenHalfWidth < scaledX - scaledRadius) return 1;
    centerY *= scale;
    if (centerY + scaledRadius < -gScreenHalfHeight) return 1;
    if (gScreenHalfHeight < centerY - scaledRadius) return 1;
    return 0;
}
#endif
