#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z, w;
} Quat;

u8 normalizeQuat(Quat *);
f64 sqrt(f64);

/* Converts the rotation in the upper 3x3 of m to a quaternion (Shepperd's method). Does
   nothing unless normalizeQuat accepts quat. */
void func_800231EC(f32 m[4][4], Quat *quat) {
    f32 trace, root;
    f32 tmpQuat[4];
    s32 i, j, k;

    if (normalizeQuat(quat)) {
        s32 nxt[3] = { 1, 2, 0 };

        trace = m[0][0] + (m[1][1] + m[2][2]);
        if (trace > 0.0) {
            root = sqrt(trace + 1.0);
            quat->w = root / 2.0;
            root = 0.5 / root;
            quat->x = (m[2][1] - m[1][2]) * root;
            quat->y = (m[0][2] - m[2][0]) * root;
            quat->z = (m[1][0] - m[0][1]) * root;
        } else {
            i = 0;
            if (m[1][1] > m[0][0]) i = 1;
            if (m[2][2] > m[i][i]) i = 2;
            j = nxt[i];
            k = nxt[j];
            root = sqrt((m[i][i] - (m[j][j] + m[k][k])) + 1.0);
            tmpQuat[i] = root * 0.5;
            if (root != 0.0) root = 0.5 / root;
            tmpQuat[3] = (m[j][k] - m[k][j]) * root;
            tmpQuat[j] = (m[i][j] - m[j][i]) * root;
            tmpQuat[k] = (m[i][k] - m[k][i]) * root;
            quat->x = tmpQuat[0];
            quat->y = tmpQuat[1];
            quat->z = tmpQuat[2];
            quat->w = tmpQuat[3];
        }
    }
}
