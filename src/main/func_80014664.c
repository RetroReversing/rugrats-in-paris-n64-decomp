#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void func_80021F90(u16, void *);
void func_800278F8(s32);
extern u16 D_800BE8C0;
extern s16 D_8011B8DA;
extern u8 func_8000B174;
extern u8 func_8000B194;
extern u8 func_8000B350;
extern u8 func_8000B360;

void func_80014664(void) {
    while (1) {
        func_80021F90(D_8011B8DA - 0x1F5, &func_8000B194);
        func_80021F90(D_8011B8DA * 4 - 0x1C3 + D_800BE8C0, &func_8000B360);
        func_800278F8(0xC);
        func_80021F90(D_8011B8DA - 0x1F5, &func_8000B174);
        func_80021F90(D_8011B8DA * 4 - 0x1C3 + D_800BE8C0, &func_8000B350);
        func_800278F8(8);
    }
}

