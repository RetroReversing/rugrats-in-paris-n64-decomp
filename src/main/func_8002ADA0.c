#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { s32 fb; s8 ready; s8 pad[3]; } FbInfo;
s32 func_8004D850(void);
void func_80050F10(void);
void func_8002A8D4(void);
s32 osSendMesg(void *, s32, s32);
extern s32 D_80000300;
extern s32 D_800606B8;
extern s32 D_800606D8;
extern volatile s32 D_800606DC;
extern s32 D_800606E0;
extern volatile s32 D_800606E4;
extern s32 D_80117830;
extern FbInfo D_8011F9C0[2];

void func_8002ADA0(void) {
    s32 fb;
    s32 i;
    s32 idx;

    if (D_800606E0 != 0) {
        func_80050F10();
        return;
    }
    osSendMesg(&D_80117830, 0, 0);
    D_800606D8 = -1;
    fb = func_8004D850();
    idx = -1;
    for (i = 0; i < 2; i++) {
        if (fb == D_8011F9C0[i].fb) {
            idx = i;
        }
    }
    if (idx != D_800606DC) {
        if (D_800606DC >= 0) {
            D_8011F9C0[D_800606DC].ready = 1;
        }
        D_800606DC = idx;
        func_8002A8D4();
    }
    if (D_80000300 != 0) {
        D_800606E4++;
        D_800606B8++;
    }
}

