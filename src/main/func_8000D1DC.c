#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Menu { s32 sel; struct Menu *prev; s32 flags; void *item; } Menu;
extern void *D_80117818;
extern s32 D_8011781C;

void func_8000D1DC(void *arg0) {
    void *temp_a1;
    void *temp;
    temp = D_80117818 + (D_8011781C * 0x18 + 0x18);
    *(s32 *)arg0 = D_8011781C;
    *(void **)((u8 *)arg0 + 0xC) = temp;
    ((Menu *)arg0)->flags &= ~0x17;
    temp_a1 = D_80117818;
    D_8011781C = 0;
    D_80117818 = arg0;
    *(void **)((u8 *)arg0 + 4) = temp_a1;
}

