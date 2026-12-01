#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void func_8000D38C(s32);
s32 func_8001B604(void);
void func_8000D6D4(s32, s32, s32);
void func_8000E370(void *, s32);
void func_8000E4D8(void *, u16);
void func_800119AC(s32, void *, s32);
void func_8001BBE8(void *, void *, s32 *);
void func_80021CB4(s32);
void func_80021F90(s32, void *);
void func_8000B194(void);
void func_8000B2B4(void);
void func_8001157C(void);

typedef struct {
    u8 pad0[0x8];
    s32 m8;
    u8 padC[0x10];
    s32 m1C;
} Menu;
typedef struct { u8 data[0x20]; } Entry;
typedef struct { s32 e; } Label;

extern s32 D_8005D8A4;
extern s32 D_8005CB24;
extern Label D_8005CB9C;
extern void (*D_800BEB18)(void);
extern s32 D_800BF244;
extern s32 D_800C0C78;
extern s32 D_800C1E38;
extern Menu *D_80117818;
extern s32 D_8011781C;
extern u16 D_8011781E;
extern s32 D_80117848[16];
extern Entry D_801188B0[16];
extern s32 D_801192C8[16];
extern s32 D_8011BD34;
extern s32 D_8011BE84;

void func_80011C88(void) {
    s32 i;
    s32 count;
    s32 flags = D_80117818->m8;

    if (!(flags & 4)) {
        D_800C1E38 = -1;
        D_8011781C = 1;
        D_800BEB18 = func_8001157C;
        func_8001BBE8(D_801188B0, D_80117848, &D_8011BE84);
        func_8000E370(&D_8005CB24, 0x180);
        D_800C0C78 = 0;
        for (i = 0; i < 16; i++) {
            if (D_80117848[i] == 0) {
                D_800C0C78++;
            }
        }
        if (D_800C0C78 >= 9) {
            D_80117818->m1C = (D_80117818->m1C & 0x0FFFFFFF) | 0x40000000;
        } else {
            D_8011BD34 = 0;
            D_80117818->m1C = (D_80117818->m1C & 0x0FFFFFFF) | 0x50000000;
        }
        for (i = D_8011BD34, count = 0; (i < 16) & (count < 8); i++) {
            if (D_80117848[i] == 0) {
                func_800119AC(count, &D_801188B0[i], count * 0xD + 0x32);
                D_801192C8[count] = i;
                count++;
            }
        }
        func_8000D6D4(D_8005CB9C.e, D_8011BE84 / 256, 0);
        func_8000E370((u8 *)&D_8005CB9C - 0x10, 0x114);
        D_800BF244 = count;
        return;
    }
    if (flags & 1) {
        if (flags & 8) {
            func_8001BBE8(D_801188B0, D_80117848, &D_8011BE84);
            for (i = 0, D_800C0C78 = 0; i < 16; i++) {
                func_80021CB4((u16)(i + 0x104));
                if (D_80117848[i] == 0) {
                    D_800C0C78++;
                }
            }
            func_80021CB4(0x114);
            if (D_800C0C78 >= 9) {
                D_80117818->m1C = (D_80117818->m1C & 0x0FFFFFFF) | 0x40000000;
            } else {
                D_8011BD34 = 0;
                D_80117818->m1C = (D_80117818->m1C & 0x0FFFFFFF) | 0x50000000;
            }
            for (i = D_8011BD34, count = 0; (i < 16) & (count < 8); i++) {
                if (D_80117848[i] == 0) {
                    func_800119AC(count, &D_801188B0[i], count * 0xD + 0x32);
                    D_801192C8[count] = i;
                    count++;
                }
            }
            func_8000D6D4(D_8005CB9C.e, D_8011BE84 / 256, 0);
            func_8000E370((u8 *)&D_8005CB9C - 0x10, 0x114);
            D_800C1E38 = -1;
            D_800BF244 = count;
            D_8011781C = 1;
            func_80021CB4(0x1FE);
            func_80021CB4(0x1FD);
            func_8000E4D8(D_80117818, D_8011781E);
            func_80021F90(0x1FE, func_8000B2B4);
            func_80021F90(0x1FE, func_8000B194);
            func_80021F90(0x1FD, func_8000B2B4);
            D_80117818->m8 &= ~8;
            return;
        }
        if (!(func_8001B604() & 0xFF)) {
            func_8000D38C((s32)&D_8005D8A4);
        }
    }
}

