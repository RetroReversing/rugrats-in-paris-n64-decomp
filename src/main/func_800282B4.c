#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { s32 flags; s32 id; s32 u8, uC, u10; } Entry;
extern s32 D_80085608;
extern Entry *D_8011BE2C;
extern s32 D_80112370;
Entry *func_800282B4(s32 id) {
    s32 i;
    for (i = 0; i < D_80085608; i++) {
        if (D_8011BE2C[i].id == id && (D_8011BE2C[i].flags & 1)) {
            return &D_8011BE2C[i];
        }
    }
    D_80112370 = 5;
    return NULL;
}

