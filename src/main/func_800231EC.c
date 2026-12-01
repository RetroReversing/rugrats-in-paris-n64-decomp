#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z, w;
} Quat;

u8 func_800230D0(Quat *);
f64 sqrt(f64);

void func_800231EC(f32 m[4][4], Quat *q) {
    f32 tr, s;
    f32 tmp[4];
    s32 i, j, k;

    if (func_800230D0(q)) {
        s32 nxt[3] = { 1, 2, 0 };

        tr = m[0][0] + (m[1][1] + m[2][2]);
        if (tr > 0.0) {
            s = sqrt(tr + 1.0);
            q->w = s / 2.0;
            s = 0.5 / s;
            q->x = (m[2][1] - m[1][2]) * s;
            q->y = (m[0][2] - m[2][0]) * s;
            q->z = (m[1][0] - m[0][1]) * s;
        } else {
            i = 0;
            if (m[1][1] > m[0][0]) i = 1;
            if (m[2][2] > m[i][i]) i = 2;
            j = nxt[i];
            k = nxt[j];
            s = sqrt((m[i][i] - (m[j][j] + m[k][k])) + 1.0);
            tmp[i] = s * 0.5;
            if (s != 0.0) s = 0.5 / s;
            tmp[3] = (m[j][k] - m[k][j]) * s;
            tmp[j] = (m[i][j] - m[j][i]) * s;
            tmp[k] = (m[i][k] - m[k][i]) * s;
            q->x = tmp[0];
            q->y = tmp[1];
            q->z = tmp[2];
            q->w = tmp[3];
        }
    }
}

