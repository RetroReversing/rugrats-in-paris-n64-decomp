#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to guLookAtF in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to guLookAtF in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to guLookAtF in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D780 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A7F0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guLookAtF in I.S.S.98 (matched), with its names changed by decompdecomp */
/* Same-name source lead: guLookAtF in Mario Party; donor defaults. Destination verification required. */
/* Builds a view matrix from eye, target and up vectors, orthonormalising the basis so the matrix can be used as a camera view. */ /* Builds a column-major view matrix from eye, target and up vectors, orthonormalising the basis so the matrix can be used as a camera view. */ void func_8004BB40(float mf[4][4], float xEye, float yEye, float zEye,
	       float xAt,  float yAt,  float zAt,
	       float xUp,  float yUp,  float zUp)
{
	float	invLength, xLook, yLook, zLook, xRight, yRight, zRight;

	guMtxIdentF(mf);

	xLook = xAt - xEye;
	yLook = yAt - yEye;
	zLook = zAt - zEye;

	 
	invLength = -1.0 / sqrtf (xLook*xLook + yLook*yLook + zLook*zLook);
	xLook *= invLength;
	yLook *= invLength;
	zLook *= invLength;

	 

	xRight = yUp * zLook - zUp * yLook;
	yRight = zUp * xLook - xUp * zLook;
	zRight = xUp * yLook - yUp * xLook;
	invLength = 1.0 / sqrtf (xRight*xRight + yRight*yRight + zRight*zRight);
	xRight *= invLength;
	yRight *= invLength;
	zRight *= invLength;

	 

	xUp = yLook * zRight - zLook * yRight;
	yUp = zLook * xRight - xLook * zRight;
	zUp = xLook * yRight - yLook * xRight;
	invLength = 1.0 / sqrtf (xUp*xUp + yUp*yUp + zUp*zUp);
	xUp *= invLength;
	yUp *= invLength;
	zUp *= invLength;

	mf[0][0] = xRight;
	mf[1][0] = yRight;
	mf[2][0] = zRight;
	mf[3][0] = -(xEye * xRight + yEye * yRight + zEye * zRight);

	mf[0][1] = xUp;
	mf[1][1] = yUp;
	mf[2][1] = zUp;
	mf[3][1] = -(xEye * xUp + yEye * yUp + zEye * zUp);

	mf[0][2] = xLook;
	mf[1][2] = yLook;
	mf[2][2] = zLook;
	mf[3][2] = -(xEye * xLook + yEye * yLook + zEye * zLook);

	mf[0][3] = 0;
	mf[1][3] = 0;
	mf[2][3] = 0;
	mf[3][3] = 1;
}

