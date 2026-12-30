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

void freeSprite(Sprite223CC *);
extern Sprite223CC *gSpriteList;

/* Advances each sprite in gSpriteList by its velocity and acceleration, and frees it when its timer runs out. */ void func_800223CC(void) {
    Sprite223CC *sprite;
    Sprite223CC *expired;

    for (sprite = gSpriteList; sprite != NULL; ) {
        sprite->x += sprite->vx;
        sprite->y += sprite->vy;
        sprite->z += sprite->vz;
        sprite->f12C += sprite->f130;
        sprite->vx += sprite->ax;
        sprite->vy += sprite->ay;
        sprite->vz += sprite->az;
        sprite->f130 += sprite->f134;
        if (sprite->timer != 0 && --sprite->timer == 0) {
            expired = sprite;
            sprite = sprite->next;
            freeSprite(expired);
        } else {
            sprite = sprite->next;
        }
    }
}

