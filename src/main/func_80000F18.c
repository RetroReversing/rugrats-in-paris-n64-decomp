#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct S0F18_B { u16 flags; u16 pad; s16 frame; u16 pad2; s32 unk8; u16 *limit; } S0F18_B;
typedef struct S0F18_A { u8 pad[0x10]; S0F18_B *b; } S0F18_A;
typedef struct S0F18 { u32 unk0; S0F18_A *a; } S0F18;

/* If the track's current frame is inside its play range, steps *cursor back by one and returns 1; flag 8 allows a frame below zero (looping track). */ s32 func_80000F18(S0F18 *track, s32 **cursor) {
    S0F18_B *b = track->a->b;
    s16 frame = b->frame;
    if ((frame < *b->limit || (b->flags & 8)) && (frame >= 0 || !(b->flags & 8))) {
        (*cursor)--;
        return 1;
    }
    return 0;
}

