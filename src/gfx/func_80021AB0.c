#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vtx21AB0 { u8 pad[0xC]; u8 r, g, b, a; } Vtx21AB0;
typedef struct Spr21AB0 {
    struct Spr21AB0 *next;
    s32 u4;
    Vtx21AB0 vtx[2][4];
    u8 pad88[0x80];
    s32 u108, u10C, u110, u114;
    f32 u118, u11C, u120, u124, u128, u12C;
    f32 u130, u134, u138, u13C, u140, u144, u148, u14C;
    s32 u150, u154;
    s16 u158, u15A, u15C, u15E, u160, u162, u164, u166;
} Spr21AB0;
extern Spr21AB0 *allocChunkData(s32);
extern u16 gMenuFlags;
extern Spr21AB0 *gSpriteList;
extern f32 gBackdropDepth;

/* Allocates a sprite, pushes it onto gSpriteList, and sets its defaults: layer, white vertex colours, unit scale and the backdrop depth. Returns NULL if the allocation fails. */
Spr21AB0 *func_80021AB0(s16 layer) {
    Spr21AB0 *sprite = allocChunkData(sizeof(Spr21AB0));
    s32 row, col;
    if (sprite != NULL) {
        sprite->next = gSpriteList;
        gSpriteList = sprite;
        sprite->u150 = 0x80808080;
        sprite->u154 = -1;
        sprite->u15A = layer;
        sprite->u158 = 0x300;
        sprite->u15C = 0;
        sprite->u114 = 0;
        sprite->u162 = 0;
        sprite->u164 = 0;
        sprite->u108 = 0;
        sprite->u10C = 0;
        sprite->u4 = 0;
        sprite->u130 = sprite->u134 = sprite->u144 = sprite->u148 = sprite->u14C = sprite->u138 = sprite->u13C = sprite->u140 = 0.0f;
        sprite->u12C = 0.0f;
        sprite->u118 = 0.0f;
        sprite->u11C = 0.0f;
        sprite->u124 = 1.0f;
        sprite->u128 = 1.0f;
        sprite->u120 = gBackdropDepth;
        for (row = 0; row < 2; row++) {
            for (col = 0; col < 4; col++) {
                sprite->vtx[row][col].r = 0xFF;
                sprite->vtx[row][col].g = 0xFF;
                sprite->vtx[row][col].b = 0xFF;
                sprite->vtx[row][col].a = 0xFF;
            }
        }
        gMenuFlags &= ~1;
        return sprite;
    }
    return NULL;
}
