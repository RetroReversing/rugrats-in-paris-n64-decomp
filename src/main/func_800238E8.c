#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Quat;

void func_800238E8(Quat *q1, Quat *q2, Quat *out) {
    f32 A, B, C, D, E, F, G, H;
    A = (q1->x + q1->z) * (q2->x + q2->y);
    B = (q1->x - q1->z) * (q2->x - q2->y);
    C = (q1->w + q1->y) * (q2->w - q2->z);
    D = (q1->w - q1->y) * (q2->w + q2->z);
    F = (q1->w + q1->x) * (q2->w + q2->x);
    E = (q1->z - q1->y) * (q2->y - q2->z);
    G = (q1->x - q1->w) * (q2->y - q2->z);
    H = (q1->y + q1->z) * (q2->x - q2->w);
    out->w = E + ((-A - B + (C + D)) / 2.0);
    out->x = F - ((A + B + (C + D)) / 2.0);
    out->y = ((A - B) + (C - D)) / 2.0f - G;
    out->z = ((A - B) - C + D) / 2.0f - H;
}

