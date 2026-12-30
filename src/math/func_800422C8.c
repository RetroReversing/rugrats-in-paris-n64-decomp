#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* Inverts a 3x4 affine transform (3x3 matrix plus translation) from inMatrix into outMatrix. */
void func_800422C8(void *outMatrix, void *inMatrix) {
    f32 *dst = outMatrix;
    f32 *src = inMatrix;
    f32 prod00, prod01, prod10, prod11, prod20, prod21;
    f32 cofactor0, cofactor1, cofactor2;
    f32 invDet;
    f32 negInvDet;
    f32 m4, m8, m7, m5, m3, m6;

    m4 = src[4];
    m8 = src[8];
    prod00 = m4 * m8;
    m7 = src[7];
    m5 = src[5];
    prod01 = m7 * m5;
    m3 = src[3];
    prod11 = m3 * m8;
    m6 = src[6];
    prod10 = m6 * m5;
    prod20 = m3 * m7;
    prod21 = m6 * m4;
    cofactor0 = prod00 - prod01;
    cofactor1 = prod10 - prod11;
    cofactor2 = prod20 - prod21;
    invDet = 1.0f / ((src[0] * cofactor0) + (src[1] * cofactor1) + (src[2] * cofactor2));
    dst[0] = invDet * cofactor0;
    dst[3] = invDet * cofactor1;
    dst[6] = invDet * cofactor2;
    negInvDet = -invDet;
    dst[1] = negInvDet * ((src[1] * src[8]) - (src[7] * src[2]));
    dst[4] = invDet * ((src[0] * src[8]) - (src[6] * src[2]));
    dst[7] = negInvDet * ((src[0] * src[7]) - (src[6] * src[1]));
    dst[2] = invDet * ((src[1] * src[5]) - (src[4] * src[2]));
    dst[5] = negInvDet * ((src[0] * src[5]) - (src[3] * src[2]));
    dst[8] = invDet * ((src[0] * src[4]) - (src[3] * src[1]));
    dst[9] = ((-src[9] * dst[0]) - (src[10] * dst[1])) - (src[11] * dst[2]);
    dst[10] = ((-src[9] * dst[3]) - (src[10] * dst[4])) - (src[11] * dst[5]);
    dst[11] = ((-src[9] * dst[6]) - (src[10] * dst[7])) - (src[11] * dst[8]);
}
