#include "common_local_source_1129576400559.h"

typedef struct {
    s32 unk0;
    s32 count;
    s32 pad8[3];
    s32 arr0[10];
    s32 arr1[10];
    s32 arr2[10];
} Data;

typedef struct {
    u8 pad[0x24];
    Data **data;
} Task;

Task *func_800277D0(void *, void *, s32, s32, s32, s32, s32);
void func_800278F8(s32);
extern Task *D_80117824;
extern s32 D_8011F7DC;
extern u16 D_80127A20;
extern void func_80127208(void);
extern void func_801278EC(void);

void func_801270A0(void) {
    Data *d = (Data *)D_80117824->data;
    s32 i;

    d->unk0 = 0;
    d->count = 0;
    for (i = 0; i < 10; i++) {
        d->arr0[i] = 0;
        d->arr1[i] = 0;
        d->arr2[i] = 0;
    }
    while (D_8011F7DC & 0x100) func_800278F8(1);
    while (1) {
        if (d->count < 4) {
            *func_800277D0(func_80127208, func_801278EC, D_80127A20 | 0x40000, 0xC8, 0x800, 0x8C, 0)->data = d;
            d->count++;
        }
        func_800278F8(5);
    }
}
