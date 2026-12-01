#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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

s32 func_8001E5DC(s32);
void func_8003F958(u8 *, u16, s32, s32, u8 *);

extern s32 D_8005E960;
extern Slot D_8005E96C[];
extern Entry D_8006018C[];
extern u8 *D_800BF24C;
extern s32 D_800BFEB0;
extern s32 D_800C0C74;
extern u8 *D_801194B8;
extern Entry *D_8011B8F4;
extern char D_D40530[];

void func_8001D734(s32 arg0) {
    Entry *p = D_8006018C;
    s32 i;

    D_8011B8F4 = NULL;
    while (p->id != arg0 && p->id != -2) {
        p++;
    }
    if (p->unk4 != -1) {
        func_8003F958(D_800BF24C, p->unk4, (s32)D_D40530, D_800C0C74, D_801194B8);
        D_8011B8F4 = p;
        D_8005E960++;
        D_800BFEB0 = p->unk4;
        if (p->count > 0) {
            Item *it = p->items;
            for (i = 0; i < p->count; i++, it++) {
                D_8005E96C[it->idx].f0 = func_8001E5DC(it->arg);
            }
        }
    }
    if (p->unk8 != -1) {
        D_8005E960++;
        func_8003F958(D_800BF24C, p->unk8, (s32)D_D40530, D_800C0C74, D_801194B8);
    }
    D_8005E960++;
    func_8003F958(D_800BF24C, 0x12, (s32)D_D40530, D_800C0C74, D_801194B8);
}

