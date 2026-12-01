#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 osRecvMesg(void *, void *, s32);
void func_8002A900(void);
void func_8002ABF0(void);
void func_8002ADA0(void);
void func_8002AEBC(void);
void func_8002B118(void);
extern s32 D_8011BEC8;

void func_8002A81C(void) {
    s32 sp10;

    while (1) {
        osRecvMesg(&D_8011BEC8, &sp10, 1);
        switch (sp10) {
        case 1:
            func_8002A900();
            break;
        case 2:
            func_8002ABF0();
            break;
        case 3:
            func_8002ADA0();
            break;
        case 4:
            func_8002AEBC();
            break;
        case 5:
            func_8002B118();
            break;
        }
    }
}

