#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node26B9C {
    struct Node26B9C *next;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s16 f28;
    s16 f2A;
} Node26B9C;

extern Node26B9C D_80085870[4];
extern Node26B9C *D_800C00E0;
extern Node26B9C *D_800C1DC8;
extern Node26B9C *D_8011BE30;

void func_80026B9C(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        D_80085870[i].f20 = i + 1;
        D_80085870[i].f1C = 0;
        D_80085870[i].f28 = 1;
        D_80085870[i].f24 = 0;
        D_80085870[i].f04 = 0;
        D_80085870[i].f08 = 0;
        D_80085870[i].f0C = 0;
        D_80085870[i].f10 = 0;
        if (i == 3) {
            D_80085870[i].next = NULL;
        } else {
            D_80085870[i].next = &D_80085870[i + 1];
        }
    }
    D_800C00E0 = &D_80085870[0];
    D_8011BE30 = NULL;
    D_800C1DC8 = NULL;
}

