#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 err;
    u8 pad;
} Pad;

typedef struct {
    s32 flags;
    u32 buttons;
    u32 prevButtons;
    u32 pressed;
    u32 released;
    s32 unused[4];
} PadState;

typedef struct {
    s32 mask;
    s32 flag;
} ButtonMap;

extern ButtonMap gPadButtonMap[];
void updateStickInput(void *, void *);

/* Copies a pad's buttons into its PadState, detects connect/disconnect, and computes the pressed and released edges since the last frame. */
void func_80028BAC(Pad *pad, PadState *state) {
    u32 prevButtons;
    s32 i;

    if (pad->err != 0) {
        state->flags &= ~0x100000;
        pad->button = 0;
        pad->stick_x = 0;
        pad->stick_y = 0;
    } else {
        state->flags |= 0x100000;
    }
    prevButtons = state->buttons;
    state->buttons = 0;
    state->prevButtons = prevButtons;
    updateStickInput(pad, state);
    for (i = 0; i < 14; i++) {
        if (pad->button & gPadButtonMap[i].mask) {
            state->buttons |= gPadButtonMap[i].flag;
        }
    }
    state->pressed = (state->buttons ^ state->prevButtons) & state->buttons;
    state->released = (state->buttons ^ state->prevButtons) & state->prevButtons;
}

