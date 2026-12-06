#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 func_80009F14(s32, u16);
extern s32 D_8005A564[];
extern u8 D_8011F819[];
extern s8 gSfxVariant;

void func_8000A0BC(void) {
    s32 *p = D_8005A564;
    s32 id, base, count, table;
    u16 i;

    do {
        id = *p++;
        base = *p++;
        count = *p++;
        table = *p++;
        if (gSfxVariant == id) {
            for (i = 0; i < count; i++) {
                if (D_8011F819[base + i] == 0) {
                    func_80009F14(table + i * 0xC, (u16)(base + i));
                }
            }
            return;
        }
    } while (*p != -1);
}

