#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void guMtxIdent(void *);
typedef union { struct { u32 w0, w1; } words; u64 force_align; } Gfx;
#define G(p, a, b) { Gfx *_g = (p); _g->words.w0 = (a); _g->words.w1 = (b); }
typedef struct { s16 x, y, z; u8 pad[10]; } Vtx;
extern Vtx D_80066DB0[4];
extern s32 D_80066E00;
extern Gfx *D_8011B8EC;
extern f32 D_8011BEE4;

s32 func_8001C920(void) {
    s16 z = -(s32)D_8011BEE4 - 5;
    D_80066DB0[0].z = z;
    D_80066DB0[1].z = z;
    D_80066DB0[2].z = z;
    D_80066DB0[3].z = z;
    G(D_8011B8EC++, 0xE7000000, 0);
    guMtxIdent(&D_80066E00);
    G(D_8011B8EC++, 0xDA380003, (u32)((s8 *)&D_80066E00 - 0x80000000));
    G(D_8011B8EC++, 0xD9FFFBFF, 0);
    G(D_8011B8EC++, 0xD9FFFFFF, 0x00200000);
    G(D_8011B8EC++, 0xD7000000, 0x80008000);
    G(D_8011B8EC++, 0xE3000A01, 0);
    G(D_8011B8EC++, 0xFCFFFFFF, 0xFFFE793C);
    G(D_8011B8EC++, 0xE200001C, 0x00504240);
    G(D_8011B8EC++, 0x01004008, (u32)((s8 *)&D_80066DB0 - 0x80000000));
    G(D_8011B8EC++, 0x06000402, 0x00000604);
    return 1;
}

