#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z, w; } Quat_234FC;
u8 func_800230D0(Quat_234FC *);

/* Converts a unit quaternion into a 4x4 rotation matrix; does nothing if func_800230D0 rejects the quaternion. */ void func_800234FC(Quat_234FC *quat, f32 matrix[4][4]) {
    f32 wx, wy, wz, xx, yy, yz, xy, xz, zz, x2, y2, z2;

    if (func_800230D0(quat)) {
        x2 = quat->x + quat->x;
        y2 = quat->y + quat->y;
        z2 = quat->z + quat->z;
        xx = quat->x * x2;
        xy = quat->x * y2;
        xz = quat->x * z2;
        yy = quat->y * y2;
        yz = quat->y * z2;
        zz = quat->z * z2;
        wx = quat->w * x2;
        wy = quat->w * y2;
        wz = quat->w * z2;

        matrix[0][0] = 1.0 - (yy + zz);
        matrix[1][0] = xy - wz;
        matrix[2][0] = xz + wy;

        matrix[0][1] = xy + wz;
        matrix[1][1] = 1.0 - (xx + zz);
        matrix[2][1] = yz - wx;

        matrix[0][2] = xz - wy;
        matrix[1][2] = yz + wx;
        matrix[2][2] = 1.0 - (xx + yy);

        matrix[3][0] = 0.0f;
        matrix[3][1] = 0.0f;
        matrix[3][2] = 0.0f;
        matrix[0][3] = 0.0f;
        matrix[1][3] = 0.0f;
        matrix[2][3] = 0.0f;
        matrix[3][3] = 1.0f;
    }
}

