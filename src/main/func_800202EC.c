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

void freeEffectObject(Part202EC *);
extern Part202EC *gScriptNodeList;

/* Advances each effect in the list by its velocity and acceleration, and frees it when its timer runs out. */ void func_800202EC(void) {
    Part202EC *node;
    Part202EC *expired;

    for (node = gScriptNodeList; node != NULL; ) {
        node->x += node->vx;
        node->y += node->vy;
        node->z += node->vz;
        node->fE8 += node->fEC;
        node->vx += node->ax;
        node->vy += node->ay;
        node->vz += node->az;
        node->fEC += node->fF0;
        if (node->timer != 0 && --node->timer == 0) {
            expired = node;
            node = node->next;
            freeEffectObject(expired);
        } else {
            node = node->next;
        }
    }
}

