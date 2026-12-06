#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
void guMtxIdentF(float mf[4][4]);

/* Builds a perspective frustum matrix in float form from the six planes
 * (left/right/bottom/top/near/far), then scales every entry by scale.
 * The result is still float; guMtxF2L converts it to a Mtx. */
void func_8004B8C0(float mf[4][4], float left, float right, float bottom, float top, float near, float far, float scale)
{
	int	row, col;

	guMtxIdentF(mf);

	mf[0][0] = 2*near/(right-left);
	mf[1][1] = 2*near/(top-bottom);
	mf[2][0] = (right+left)/(right-left);
	mf[2][1] = (top+bottom)/(top-bottom);
	mf[2][2] = -(far+near)/(far-near);
	mf[2][3] = -1;
	mf[3][2] = -2*far*near/(far-near);
	mf[3][3] = 0;

	for (row=0; row<4; row++)
	    for (col=0; col<4; col++)
		mf[row][col] *= scale;
}
