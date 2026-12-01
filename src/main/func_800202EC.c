#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Part202EC {
    struct Part202EC *next;
    u8 pad04[0xA0];
    f32 x;
    f32 y;
    f32 z;
    u8 padB0[0x38];
    f32 fE8;
    f32 fEC;
    f32 fF0;
    f32 vx;
    f32 vy;
    f32 vz;
    f32 ax;
    f32 ay;
    f32 az;
    u8 pad10C[0x1E];
    u16 timer;
} Part202EC;

void func_8001FE4C(Part202EC *);
extern Part202EC *D_800C0C68;

void func_800202EC(void) {
    Part202EC *cur;
    Part202EC *tmp;

    for (cur = D_800C0C68; cur != NULL; ) {
        cur->x += cur->vx;
        cur->y += cur->vy;
        cur->z += cur->vz;
        cur->fE8 += cur->fEC;
        cur->vx += cur->ax;
        cur->vy += cur->ay;
        cur->vz += cur->az;
        cur->fEC += cur->fF0;
        if (cur->timer != 0 && --cur->timer == 0) {
            tmp = cur;
            cur = cur->next;
            func_8001FE4C(tmp);
        } else {
            cur = cur->next;
        }
    }
}

