#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vtx4 { s16 x, y, z; u16 flag; s16 s, t; u8 r, g, b, a; } Vtx4;
extern Vtx4 gBackdropVerts[4];

/* Sets up the four vertices of the backdrop quad: vertices 0 and 1 use topColor at y=120, vertices 2 and 3 use bottomColor at y=121 - height. */ /* Sets the four vertices of the backdrop quad: the top pair takes topColor and the bottom pair takes bottomColor, with the bottom edge height pixels above the top. */ void func_8001C06C(u8 *topColor, u8 *bottomColor, s32 height) {
    gBackdropVerts[0].x = -160;
    gBackdropVerts[1].x = 160;
    gBackdropVerts[2].x = 160;
    gBackdropVerts[3].x = -160;
    gBackdropVerts[0].y = 120;
    gBackdropVerts[1].y = 120;
    gBackdropVerts[2].y = 121 - height;
    gBackdropVerts[3].y = 121 - height;
    gBackdropVerts[0].r = topColor[0];
    gBackdropVerts[1].r = topColor[0];
    gBackdropVerts[2].r = bottomColor[0];
    gBackdropVerts[3].r = bottomColor[0];
    gBackdropVerts[0].g = topColor[1];
    gBackdropVerts[1].g = topColor[1];
    gBackdropVerts[2].g = bottomColor[1];
    gBackdropVerts[3].g = bottomColor[1];
    gBackdropVerts[0].b = topColor[2];
    gBackdropVerts[1].b = topColor[2];
    gBackdropVerts[2].b = bottomColor[2];
    gBackdropVerts[3].b = bottomColor[2];
    gBackdropVerts[0].a = 0xFF;
    gBackdropVerts[1].a = 0xFF;
    gBackdropVerts[2].a = 0xFF;
    gBackdropVerts[3].a = 0xFF;
}

