#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { u32 unk0; u32 flags; u8 pad8[0x10]; } Item;
typedef struct { u32 unk0, unk4, flags, unkC; void (*cb)(s32); s32 arg; Item items[1]; } Menu;
typedef struct { u8 pad[0x158]; u16 flags; } Cursor;
u16 func_8000E540(Menu *);
void func_8000A2D8(u16, f32, f32, f32, f32);
void func_8000BF64(void);
void func_8000CF10(Menu *, u16);
Cursor *func_8000D11C(void);
void func_8000E460(Menu *, u16);
void func_8000E578(Menu *, u16);
void func_8001E38C(void);
void func_80021CB4(u16);
void func_80021D18(u16);
void func_80022010(void (*)(void));
void func_800221C0(void);
extern Menu D_8005AF38;
extern Menu D_8005AF9C;
extern u16 D_800BEB1C;
extern Cursor *D_800BEC1C;
extern s32 D_800C1E38;
extern u8 D_801176D8;
extern Menu *D_80117818;
extern s32 D_8011781C;
extern struct { s32 flags; } D_8011F7DC;
extern s8 gSfxVariant;
extern u8 D_8011FD45;
extern void func_8000EA50(void);

s32 func_8000FF90(void) {
    Menu *prev = NULL;
    s32 count;

    switch (D_801176D8) {
        case 0:
            if (gSfxVariant == 0 || gSfxVariant == 1 || gSfxVariant == 2 || gSfxVariant == 3 ||
                gSfxVariant == 4 || gSfxVariant == 0x25 || gSfxVariant == 5 || gSfxVariant == 6) {
                D_80117818 = &D_8005AF9C;
                func_80021D18(0x3100);
            } else {
                D_80117818 = &D_8005AF38;
            }
            func_80022010(func_8000EA50);
            D_800C1E38 = -1;
            D_8011781C = 0;
            D_80117818->flags = 0;
            func_8000A2D8(0xFE01, 160.0f, 120.0f, 160.0f, 96.0f);
            D_800BEC1C = func_8000D11C();
            func_8000CF10(D_80117818, func_8000E540(D_80117818));
            D_801176D8 = 1;
            break;
        case 1:
            if (D_80117818->flags & 0x10) {
                D_801176D8 = 3;
            } else {
                if (D_80117818->flags & 4) {
                    prev = D_80117818;
                    if (D_80117818->flags & 0x400) {
                        prev->cb(prev->arg);
                    } else {
                        func_8000E578(prev, func_8000E540(prev));
                    }
                }
                count = func_8000E540(D_80117818);
                if (prev != D_80117818) {
                    prev = D_80117818;
                    prev->flags &= ~0x17;
                    func_80021D18(0x100);
                    prev->cb(prev->arg);
                    func_8000E460(prev, count);
                    prev->flags |= 5;
                } else if (prev->cb != NULL) {
                    prev->cb(prev->arg);
                }
                if (!(((Item *)(D_8011781C * sizeof(Item) + (u8 *)D_80117818 + 0x18))->flags & 0x400)) {
                    if (count > 0) {
                        D_800BEC1C->flags &= ~0x20;
                        func_8000CF10(prev, count);
                    } else {
                        D_800BEC1C->flags |= 0x20;
                    }
                }
            }
            break;
        case 2:
            if (D_8011FD45 == 0) {
                func_80021D18(0x100);
                func_80021CB4(0xFE01);
            } else {
                D_800BEB1C &= ~4;
                D_8011F7DC.flags &= ~1;
                func_8001E38C();
            }
            D_8011FD45++;
            break;
        case 3:
            D_8011F7DC.flags = (D_8011F7DC.flags & ~1) | 0x200;
            func_8000BF64();
            return 1;
    }
    func_800221C0();
    return 0;
}

