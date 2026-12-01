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
extern Spr21AB0 *func_80026690(s32);
extern u16 D_800BEB1C;
extern Spr21AB0 *D_8011BE80;
extern f32 D_8011BEE4;

Spr21AB0 *func_80021AB0(s16 arg0) {
    Spr21AB0 *s = func_80026690(sizeof(Spr21AB0));
    s32 i, j;
    if (s != NULL) {
        s->next = D_8011BE80;
        D_8011BE80 = s;
        s->u150 = 0x80808080;
        s->u154 = -1;
        s->u15A = arg0;
        s->u158 = 0x300;
        s->u15C = 0;
        s->u114 = 0;
        s->u162 = 0;
        s->u164 = 0;
        s->u108 = 0;
        s->u10C = 0;
        s->u4 = 0;
        s->u130 = s->u134 = s->u144 = s->u148 = s->u14C = s->u138 = s->u13C = s->u140 = 0.0f;
        s->u12C = 0.0f;
        s->u118 = 0.0f;
        s->u11C = 0.0f;
        s->u124 = 1.0f;
        s->u128 = 1.0f;
        s->u120 = D_8011BEE4;
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 4; j++) {
                s->vtx[i][j].r = 0xFF;
                s->vtx[i][j].g = 0xFF;
                s->vtx[i][j].b = 0xFF;
                s->vtx[i][j].a = 0xFF;
            }
        }
        D_800BEB1C &= ~1;
        return s;
    }
    return NULL;
}

