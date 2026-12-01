#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
} Pad;

typedef struct {
    s32 flags;
    u8 pad[0x10];
    f32 stick_x;
    f32 stick_y;
} Ctrl;

void func_80028CA0(Pad *arg0, Ctrl *arg1) {
    s32 x, y;
    f32 val;

    arg1->flags |= 0x10000;

    x = arg0->stick_x;
    if (x <= -40) {
        arg0->button |= 0x200;
    } else if (x >= 40) {
        arg0->button |= 0x100;
    }

    if (x < -7) {
        x += 7;
        val = (f32)x / 73.0f;
        val = (val > -1.0f) ? val : -1.0f;
    } else if (x > 7) {
        x -= 7;
        val = (f32)x / 73.0f;
        val = (val < 1.0f) ? val : 1.0f;
    } else {
        val = 0.0f;
    }
    arg1->stick_x = val;

    y = arg0->stick_y;
    if (y <= -40) {
        arg0->button |= 0x400;
    } else if (y >= 40) {
        arg0->button |= 0x800;
    }

    if (y < -7) {
        y += 7;
        val = (f32)y / 73.0f;
        val = (val > -1.0f) ? val : -1.0f;
    } else if (y > 7) {
        y -= 7;
        val = (f32)y / 73.0f;
        val = (val < 1.0f) ? val : 1.0f;
    } else {
        val = 0.0f;
    }
    arg1->stick_y = val;
}

