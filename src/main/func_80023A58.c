#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Quat { f32 x, y, z, w; } Quat;
extern u8 func_800230D0(Quat *);

/* Linearly interpolates between two quaternions, flipping the target's sign when the dot product is negative so the blend takes the short path; writes the result to out */ void func_80023A58(Quat *from, Quat *to, f32 t, Quat *out) {
    Quat toAdjusted;
    u8 fromValid = func_800230D0(from);
    u8 toValid = func_800230D0(to);
    if (!fromValid | !toValid) {
        return;
    }
    if ((from->x * to->x + from->y * to->y) + (from->z * to->z + from->w * to->w) < 0.0f) {
        toAdjusted.x = -to->x;
        toAdjusted.y = -to->y;
        toAdjusted.z = -to->z;
        toAdjusted.w = -to->w;
    } else {
        toAdjusted.x = to->x;
        toAdjusted.y = to->y;
        toAdjusted.z = to->z;
        toAdjusted.w = to->w;
    }
    {
        f32 oneMinusT = 1.0f - t;
        out->x = oneMinusT * from->x + t * toAdjusted.x;
        out->y = oneMinusT * from->y + t * toAdjusted.y;
        out->z = oneMinusT * from->z + t * toAdjusted.z;
        out->w = oneMinusT * from->w + t * toAdjusted.w;
    }
}

