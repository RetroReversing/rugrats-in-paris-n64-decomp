#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
u8 *func_80024844(s32 *, s32);
s32 func_80028F04(void *, void *, s32, s32);
s32 func_80030224(u32, s16, s32);
extern s32 D_801172B4;
extern s32 D_8011B8DC;
extern s32 D_8011BE64;
extern s32 D_8011F9E8;

s32 func_8000C730(s32 arg0, u32 arg1, s32 arg2) {
    u8 *hdr;
    u16 *entry;
    u16 w, h;
    s32 size;

    if (D_8011BE64 != 0 && D_801172B4 != 0) {
        hdr = func_80024844(&D_8011B8DC, arg0);
        if (hdr != NULL) {
            void *pal = hdr + *(s32 *)hdr;
            entry = (u16 *)(hdr + ((s32 *)hdr)[arg2 + 1]);
            w = entry[0];
            h = entry[1];
            size = w * h;
            if ((D_8011BE64 + D_8011F9E8) - D_801172B4 >= size) {
                func_80028F04(pal, entry + 4, w | (h << 16), D_801172B4);
                func_80030224(arg1 >> 24, (s16)arg1, D_801172B4);
                D_801172B4 += size;
                return 1;
            }
        }
    }
    return 0;
}

