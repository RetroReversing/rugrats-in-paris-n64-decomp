#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
} Pad86A0;

void osCreateMesgQueue(void *, void *, s32);
void osSetEventMesg(s32, void *, s32);
void osContInit(void *, u8 *, void *);
void osContSetCh(u8);
extern u8 D_800BCB68[];
extern Pad86A0 D_800C0140[];
extern s32 D_80119694;
extern u8 D_8011984C[];
extern u8 D_8011FD48[];

void func_800286A0(s32 arg0) {
    u8 bitpattern;
    s32 i;

    osCreateMesgQueue(D_8011FD48, D_8011984C, 1);
    osSetEventMesg(5, D_8011FD48, 0);
    osContInit(D_8011FD48, &bitpattern, D_800BCB68);
    osContSetCh(arg0);
    D_80119694 = arg0;
    for (i = 0; i < arg0; i++) {
        D_800C0140[i].f00 = 0x10000;
        D_800C0140[i].f04 = 0;
        D_800C0140[i].f08 = 0;
        D_800C0140[i].f0C = 0;
        D_800C0140[i].f10 = 0;
        D_800C0140[i].f14 = 0;
        D_800C0140[i].f18 = 0;
    }
}

