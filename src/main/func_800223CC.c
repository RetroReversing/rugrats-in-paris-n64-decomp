#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Sprite223CC {
    struct Sprite223CC *next;
    u8 pad04[0x114];
    f32 x;
    f32 y;
    f32 z;
    u8 pad124[0x8];
    f32 f12C;
    f32 f130;
    f32 f134;
    f32 vx;
    f32 vy;
    f32 vz;
    f32 ax;
    f32 ay;
    f32 az;
    u8 pad150[0x14];
    u16 timer;
} Sprite223CC;

void func_80021C0C(Sprite223CC *);
extern Sprite223CC *D_8011BE80;

void func_800223CC(void) {
    Sprite223CC *cur;
    Sprite223CC *tmp;

    for (cur = D_8011BE80; cur != NULL; ) {
        cur->x += cur->vx;
        cur->y += cur->vy;
        cur->z += cur->vz;
        cur->f12C += cur->f130;
        cur->vx += cur->ax;
        cur->vy += cur->ay;
        cur->vz += cur->az;
        cur->f130 += cur->f134;
        if (cur->timer != 0 && --cur->timer == 0) {
            tmp = cur;
            cur = cur->next;
            func_80021C0C(tmp);
        } else {
            cur = cur->next;
        }
    }
}

