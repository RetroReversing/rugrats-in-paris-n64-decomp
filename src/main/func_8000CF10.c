#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u32 unk0;
    u32 flags;
    u8 pad8[0x10];
} Item;

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 flags;
    u8 padC[0xC];
    Item items[1];
} Menu;

typedef struct {
    u8 pad[0x118];
    f32 x;
    f32 y;
    u32 unk120;
    f32 w;
    f32 h;
    u8 pad12C[0x2C];
    u16 flags;
} Cursor;

f32 func_8000D8F8(Item *, f32 *);
f32 func_8000D940(Menu *, u16, u16, u16, u16);
f32 func_8000DD44(Item *, f32 *);
void func_8000E4D8(Menu *, u16);
void func_80021CB4(u16);
void func_80021F90(u16, void (*)(void));

extern Cursor *D_800BEC1C;
extern s32 D_8011781C;
extern void func_8000B194(void);
extern void func_8000B1D4(void);
extern void func_8000B294(void);
extern void func_8000B2B4(void);

void func_8000CF10(Menu *arg0, u16 arg1) {
    f32 sp18;
    f32 sp1C;
    Item *item = &arg0->items[D_8011781C];
    f32 x = func_8000DD44(item, &sp18);
    f32 y = func_8000D940(arg0, 6, 6, D_8011781C, arg1);
    f32 h = (func_8000D8F8(item, &sp1C) + 4.0f) / 40.0f;
    u32 i;

    D_800BEC1C->x = x - 5.0f;
    D_800BEC1C->y = y - 2.0f;
    D_800BEC1C->w = (sp18 + 10.0f) / 40.0f;
    D_800BEC1C->h = h;
    if ((item->flags & 0x2000) || !(arg0->flags & 1)) {
        D_800BEC1C->flags |= 0x20;
    } else {
        D_800BEC1C->flags &= ~0x20;
    }
    D_800BEC1C->flags |= 0x300;
    for (i = 0; i < arg1; i++) {
        if (i == (u32)D_8011781C) {
            func_80021F90(i + 0x101, func_8000B1D4);
        } else {
            func_80021F90(i + 0x101, func_8000B294);
        }
    }
    func_80021CB4(0x1FE);
    func_80021CB4(0x1FD);
    func_8000E4D8(arg0, D_8011781C);
    func_80021F90(0x1FE, func_8000B2B4);
    func_80021F90(0x1FE, func_8000B194);
    func_80021F90(0x1FD, func_8000B2B4);
}

