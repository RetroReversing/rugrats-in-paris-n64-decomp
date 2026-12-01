#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800277D0();
s32 guMtxIdent();
extern s32 D_800BECB4;
extern s32 D_800C0C68;
extern char D_8011F318[];
extern s32 func_8002043C;

void func_8002B960(void) {
    char *var_v0;
    s32 var_v1;
    s32 neg_1;

    D_800C0C68 = 0;
    func_800277D0(&func_8002043C, 0, 0, 1, 0x800, 0, 3);
    guMtxIdent(D_8011F318);
    neg_1 = -1;
    var_v1 = 1;
    var_v0 = &D_800BECB4;
    do {
        *(s32 *)var_v0 = neg_1;
        var_v1 -= 1;
        var_v0 -= 4;
    } while (var_v1 >= 0);
}

