#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { s32 flags; s32 u4, u8, uC, u10; } Entry;
extern s32 D_80085608;
extern Entry *D_8011BE2C;
extern s32 D_80112370;
Entry *func_80028258(void) {
    s32 i;
    for (i = 0; i < D_80085608; i++) {
        if (D_8011BE2C[i].flags == 0) {
            return &D_8011BE2C[i];
        }
    }
    D_80112370 = 4;
    return NULL;
}

