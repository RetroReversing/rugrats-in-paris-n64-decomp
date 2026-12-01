#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef union { struct { u32 w0, w1; } words; u64 force_align; } Gfx;
#define G(p, a, b) { Gfx *_g = (p); _g->words.w0 = (a); _g->words.w1 = (b); }
typedef struct { s16 x, y, z; u8 pad[10]; } Vtx;
extern Vtx D_80066D70[4];
extern Gfx *D_8011B8EC;
extern u8 D_8011BD38;
extern f32 D_8011BEE4;

s32 func_8001C17C(void) {
    s32 z = -(s32)D_8011BEE4;
    if (D_8011BD38 == 0) {
        return 1;
    }
    {
        s16 z2 = z - 1;
        D_80066D70[0].z = z2;
        D_80066D70[1].z = z2;
        D_80066D70[2].z = z2;
        D_80066D70[3].z = z2;
    }
    G(D_8011B8EC++, 0xE7000000, 0);
    G(D_8011B8EC++, 0xD7000000, 0x80008000);
    G(D_8011B8EC++, 0x01004008, (u32)((s8 *)&D_80066D70 - 0x80000000));
    G(D_8011B8EC++, 0xE3000A01, 0);
    G(D_8011B8EC++, 0xFCFFFFFF, 0xFFFE793C);
    G(D_8011B8EC++, 0xE200001C, 0x0F0A4000);
    G(D_8011B8EC++, 0x06000402, 0x00000604);
    return 1;
}

