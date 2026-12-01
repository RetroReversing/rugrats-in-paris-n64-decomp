#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z, w; } Quat_234FC;
u8 func_800230D0(Quat_234FC *);

void func_800234FC(Quat_234FC *q, f32 m[4][4]) {
    f32 wx, wy, wz, xx, yy, yz, xy, xz, zz, x2, y2, z2;

    if (func_800230D0(q)) {
        x2 = q->x + q->x;
        y2 = q->y + q->y;
        z2 = q->z + q->z;
        xx = q->x * x2;
        xy = q->x * y2;
        xz = q->x * z2;
        yy = q->y * y2;
        yz = q->y * z2;
        zz = q->z * z2;
        wx = q->w * x2;
        wy = q->w * y2;
        wz = q->w * z2;

        m[0][0] = 1.0 - (yy + zz);
        m[1][0] = xy - wz;
        m[2][0] = xz + wy;

        m[0][1] = xy + wz;
        m[1][1] = 1.0 - (xx + zz);
        m[2][1] = yz - wx;

        m[0][2] = xz - wy;
        m[1][2] = yz + wx;
        m[2][2] = 1.0 - (xx + yy);

        m[3][0] = 0.0f;
        m[3][1] = 0.0f;
        m[3][2] = 0.0f;
        m[0][3] = 0.0f;
        m[1][3] = 0.0f;
        m[2][3] = 0.0f;
        m[3][3] = 1.0f;
    }
}

