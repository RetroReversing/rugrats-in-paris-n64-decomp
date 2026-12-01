#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    s32 ptr;
    u32 size;
    u8 flag;
    u8 pad[3];
} SlotA;

extern volatile s32 D_800606C8;
extern SlotA D_8011BE38[2];

s32 func_8002B1E0(void) {
    s32 i;
    if (D_800606C8 >= 0) {
        return D_8011BE38[D_800606C8].ptr;
    }
    for (i = 0; i < 2; i++) {
        if (D_8011BE38[i].flag != 0) {
            D_8011BE38[i].flag = 0;
            D_800606C8 = i;
            return D_8011BE38[D_800606C8].ptr;
        }
    }
    return 0;
}

