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

/* Converts raw pad stick positions into dead-zoned analog values in ctrl, and sets digital button bits when a stick is pushed far enough. */
void func_80028CA0(Pad *pad, Ctrl *ctrl) {
    s32 stickX, stickY;
    f32 axisValue;

    ctrl->flags |= 0x10000;

    stickX = pad->stick_x;
    if (stickX <= -40) {
        pad->button |= 0x200;
    } else if (stickX >= 40) {
        pad->button |= 0x100;
    }

    if (stickX < -7) {
        stickX += 7;
        axisValue = (f32)stickX / 73.0f;
        axisValue = (axisValue > -1.0f) ? axisValue : -1.0f;
    } else if (stickX > 7) {
        stickX -= 7;
        axisValue = (f32)stickX / 73.0f;
        axisValue = (axisValue < 1.0f) ? axisValue : 1.0f;
    } else {
        axisValue = 0.0f;
    }
    ctrl->stick_x = axisValue;

    stickY = pad->stick_y;
    if (stickY <= -40) {
        pad->button |= 0x400;
    } else if (stickY >= 40) {
        pad->button |= 0x800;
    }

    if (stickY < -7) {
        stickY += 7;
        axisValue = (f32)stickY / 73.0f;
        axisValue = (axisValue > -1.0f) ? axisValue : -1.0f;
    } else if (stickY > 7) {
        stickY -= 7;
        axisValue = (f32)stickY / 73.0f;
        axisValue = (axisValue < 1.0f) ? axisValue : 1.0f;
    } else {
        axisValue = 0.0f;
    }
    ctrl->stick_y = axisValue;
}
