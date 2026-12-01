#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x118];
    f32 x;
    f32 y;
    u8 pad2[0x38];
    u16 flags;
} Obj;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Entry;
extern s16 D_8011B8C8[];
extern Obj *D_8011F360[];
extern Entry D_8005C0C4[];

void func_8001364C(s16 arg0) {
    u8 pad[8];
    s32 idx = D_8011B8C8[arg0];
    f32 x = (f32)D_8005C0C4[idx].unk0 + 3.0f;
    f32 y = (f32)D_8005C0C4[idx].unk4 + 3.0f;
    D_8011F360[arg0]->x = x;
    D_8011F360[arg0]->y = y;
    D_8011F360[arg0]->flags |= 0x300;
}

