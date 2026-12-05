#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 func_80055FC0(u8 *);
s32 func_80055270(s32);
extern s32 D_80085580;
extern s32 D_80085584;
extern u8 *D_80085588;
extern u8 *D_8008558C;
void func_80053B10(u8 arg0) {
    char *p;
    *D_80085588 = 0;
    if (D_80085584 == 2) {
        D_80085588 = D_8008558C;
        func_80055FC0(D_8008558C);
    } else {
        D_80085588 = D_8008558C;
        for (p = D_8008558C; *p != 0; ) { func_80055270(*p++); }
    }
    D_80085580 = 0x7F;
    *D_80085588++ = arg0;
}

