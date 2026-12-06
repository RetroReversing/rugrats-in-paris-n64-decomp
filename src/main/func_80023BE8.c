#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z, w;
} Quat;

u8 func_800230D0(Quat *);
f32 quatDot(Quat *, Quat *);
f32 cosRad(f32);
f64 libmAcos(f64);

/* Spherically interpolates from quaternion "from" to "to" by t (0..1) into out, taking the shorter arc. */
void func_80023BE8(Quat *from, Quat *to, f32 t, Quat *out) {
    Quat toAdjusted;
    f32 dot;
    f32 scaleFrom, scaleTo;
    f32 epsilon;

    if (!func_800230D0(from) | !func_800230D0(to)) {
        return;
    }
    epsilon = 0.001f;
    dot = quatDot(from, to);
    if (dot < 0.0) {
        toAdjusted.x = -to->x;
        toAdjusted.y = -to->y;
        toAdjusted.z = -to->z;
        toAdjusted.w = -to->w;
        dot = -dot;
    } else {
        toAdjusted.x = to->x;
        toAdjusted.y = to->y;
        toAdjusted.z = to->z;
        toAdjusted.w = to->w;
    }
    if ((f32)(1.0 - dot) > epsilon) {
        f32 omega = libmAcos(dot);
        f32 sinOmega = cosRad(omega);
        scaleFrom = cosRad((1.0 - t) * omega) / sinOmega;
        scaleTo = cosRad(t * omega) / sinOmega;
    } else {
        scaleFrom = 1.0 - t;
        scaleTo = t;
    }
    out->x = scaleFrom * from->x + scaleTo * toAdjusted.x;
    out->y = scaleFrom * from->y + scaleTo * toAdjusted.y;
    out->z = scaleFrom * from->z + scaleTo * toAdjusted.z;
    out->w = scaleFrom * from->w + scaleTo * toAdjusted.w;
}
