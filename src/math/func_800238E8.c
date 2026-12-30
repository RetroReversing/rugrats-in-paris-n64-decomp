#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Quat;

/* Multiplies quaternions a and b into result, using eight partial products. */
void func_800238E8(Quat *a, Quat *b, Quat *result) {
    f32 p0, p1, p2, p3, p4, p5, p6, p7;
    p0 = (a->x + a->z) * (b->x + b->y);
    p1 = (a->x - a->z) * (b->x - b->y);
    p2 = (a->w + a->y) * (b->w - b->z);
    p3 = (a->w - a->y) * (b->w + b->z);
    p5 = (a->w + a->x) * (b->w + b->x);
    p4 = (a->z - a->y) * (b->y - b->z);
    p6 = (a->x - a->w) * (b->y - b->z);
    p7 = (a->y + a->z) * (b->x - b->w);
    result->w = p4 + ((-p0 - p1 + (p2 + p3)) / 2.0);
    result->x = p5 - ((p0 + p1 + (p2 + p3)) / 2.0);
    result->y = ((p0 - p1) + (p2 - p3)) / 2.0f - p6;
    result->z = ((p0 - p1) - p2 + p3) / 2.0f - p7;
}
