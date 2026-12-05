#include "common_local_source_1129576399677.h"

typedef struct { s32 flags; s32 u4, u8, uC, u10; } Entry;
extern s32 D_80085608;
extern Entry *D_8011BE2C;
void func_80027F7C(void) {
    s32 i;
    for (i = 0; i < D_80085608; i++) {
        if (D_8011BE2C[i].flags & 1) {
            D_8011BE2C[i].flags = 0;
        }
    }
}
