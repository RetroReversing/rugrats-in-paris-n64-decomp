#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 func_8003FCC4(void);
void func_80049C4C(void);
void waitForAnyDataBankFlag(void);
void func_800269F4(s32);

typedef struct {
    s32 f0;
    u8 pad[8];
} Slot;

typedef struct {
    s32 arg;
    s32 idx;
} Item;

typedef struct {
    s8 id;
    u8 pad1[3];
    s32 unk4;
    s32 unk8;
    s32 count;
    Item *items;
} Entry;

typedef struct {
    s32 val;
    u8 pad[0xC];
} Entry2;

extern s32 D_8005E960;
extern Slot D_8005E96C[];
extern Entry2 D_800604A0[10];
extern s32 D_800BFEB0;
extern s32 D_800C0C6C;
extern Entry *D_8011B8F4;

void func_8001D99C(void) {
    s32 i;

    waitForAnyDataBankFlag();
    func_80049C4C();
    while (D_8005E960 != 0) {
        func_8003FCC4();
        D_8005E960--;
    }
    if (D_8011B8F4 != NULL) {
        if (D_8011B8F4->count > 0) {
            Item *it = D_8011B8F4->items;
            for (i = 0; i < D_8011B8F4->count; i++, it++) {
                if (D_8005E96C[it->idx].f0 != 0) {
                    func_800269F4(D_8005E96C[it->idx].f0);
                    D_8005E96C[it->idx].f0 = 0;
                }
            }
        }
        D_8011B8F4 = NULL;
    }
    for (i = 0; i < 10; i++) {
        if (D_800604A0[i].val != 0) {
            func_800269F4(D_800604A0[i].val);
            D_800604A0[i].val = 0;
        }
    }
    D_800BFEB0 = -1;
    D_800C0C6C = -1;
}

