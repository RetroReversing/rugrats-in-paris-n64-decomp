#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern u8 *D_80117818;
extern s32 D_8011781C;
void func_8000D304(void) {
    u8 *p = *(u8 **)((D_8011781C * 0x18) + D_80117818 + 0x2C);
    s32 f = *(s32 *)(p + 8);
    *(s32 *)(p + 0) = 0;
    *(s32 *)(p + 4) = 0;
    *(s32 *)(p + 0xC) = 0;
    D_8011781C = 0;
    D_80117818 = p;
    *(s32 *)(p + 8) = f & ~0x17;
}

