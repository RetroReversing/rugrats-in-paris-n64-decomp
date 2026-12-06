#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 func_8000A758();
s32 func_8000A7B4();
s32 func_8000A810();
s32 func_8000A868();
s32 func_8000B528();
s32 func_8001D8E8();
s32 func_80024C8C();
s32 func_80024E0C();
void *func_80123634();
extern s16 D_8011F6A0;
extern u16 D_8011F7F4[];
extern u8 gSfxVariant;

void func_8001A7E0(void) {
    s32 sp10;
    s32 sp14;
    void *temp_s1;

    temp_s1 = func_80123634();
    func_8000A810(D_8011F7F4[0], 0, 1);
    if (D_8011F6A0 >= 0) {
        func_8000A810(D_8011F7F4[D_8011F6A0 + 9], 0, 1);
    }
    func_8000B528(0xBA);
    func_8000B528(*(s32 *)((s8 *)temp_s1 + 4));
    if ((u32)(gSfxVariant - 5) >= 2U) {
        func_8000B528(0xB6);
    } else {
        func_8000B528(0x8B);
    }
    func_8000A758(D_8011F7F4[0], 0, 1);
    func_8000A7B4(D_8011F7F4[0], 0, 1);
    if (D_8011F6A0 >= 0) {
        func_8000A758(D_8011F7F4[D_8011F6A0 + 9], 0, 1);
        func_8000A7B4(D_8011F7F4[D_8011F6A0 + 9], 0, 1);
    }
    func_80024C8C(0xB9, &sp10, &sp14);
    func_80024E0C(*(s32 *)((s8 *)temp_s1 + 8), &sp10, &sp14);
    if ((u32)(gSfxVariant - 5) >= 2U) {
        func_80024E0C(0xB5, &sp10, &sp14);
    } else {
        func_80024C8C(0x8A, &sp10, &sp14);
    }
    func_8000A868(D_8011F7F4[0], 0, 1);
    func_8001D8E8(D_8011F7F4[0]);
    if (D_8011F6A0 >= 0) {
        func_8000A868(D_8011F7F4[D_8011F6A0 + 9], 0, 1);
        func_8001D8E8(D_8011F7F4[D_8011F6A0 + 9]);
    }
}

