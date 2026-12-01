#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Tbl0B428 { s32 count; u32 *items[1]; } Tbl0B428;
extern u8 D_8011BF08[];
extern Tbl0B428 *func_80024844(void *, s32);
extern void func_8002CAE4(u32 *, s32, s32);
void func_8000B428(s32 arg0, s32 arg1, s32 arg2) {
    Tbl0B428 *tbl = func_80024844(D_8011BF08, arg0);
    s32 count = tbl->count;
    u32 **p = tbl->items;
    s32 i;
    for (i = 0; i < count; i++) {
        if (*p[i] & 0x100) {
            *p[i] |= 2;
        }
        func_8002CAE4(p[i], arg1, arg2);
    }
}

