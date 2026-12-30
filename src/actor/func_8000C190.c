#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern f32 turnAngle;

/* Turns turnAngle a quarter circle left or right when the object's turn flag (0x2000 or 0x8000) is set, then wraps it into [-pi, pi]. */ void func_8000C190(s32 unused, void *obj) {
    s32 flags = M2C_FIELD(obj, s32 *, 0xC);
    if (flags & 0x2000) {
        turnAngle -= 1.5707963f;
        while (turnAngle > 3.1415925f) turnAngle -= 6.283185f;
        while (turnAngle <= -3.1415925f) turnAngle += 6.283185f;
    } else if (flags & 0x8000) {
        turnAngle += 1.5707963f;
        while (turnAngle > 3.1415925f) turnAngle -= 6.283185f;
        while (turnAngle <= -3.1415925f) turnAngle += 6.283185f;
    }
}

