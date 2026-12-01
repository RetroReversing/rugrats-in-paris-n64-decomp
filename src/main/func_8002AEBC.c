#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u32 *ptr;
    u32 size;
    u8 flag;
    u8 pad[3];
} SlotA;

typedef struct {
    u32 buf;
    u8 flag;
    u8 pad[3];
} SlotB;

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x28];
    u32 *data_ptr;
    u32 data_size;
} Task;

void func_80050F10(void);
void func_8004CC70(void);
void func_8002B1A8(void *);
void func_8004C9D0(s32);
u64 osGetTime(void);

extern s32 D_800606E0;
extern s32 *D_800606C0;
extern s32 *D_800606C4;
extern volatile s32 D_800606CC;
extern volatile s32 D_800606D0;
extern volatile s32 D_800606D4;
extern s32 D_800606E8;
extern u8 D_800606EC;
extern Task D_800BCC20;
extern u64 D_800C0D90;
extern u64 D_8011BE88;
extern SlotA D_8011BE38[2];
extern SlotB D_8011F9C0[2];

void func_8002AEBC(void) {
    s32 *p;
    s32 i;
    u64 t;
    u32 *gfx;

    if (D_800606E0 != 0) {
        func_80050F10();
        return;
    }
    if (D_800606C4 != NULL) {
        return;
    }
    p = D_800606C0;
    if (p != NULL) {
        D_800606C4 = p;
        D_800606C0 = NULL;
        if (D_800606D0 >= 0) {
            D_800606E8 = 1;
            D_800606EC = 0;
            func_8004CC70();
            return;
        }
        D_800606EC = 1;
        func_8002B1A8(p);
        return;
    }
    if (D_800606E8 != 0) {
        D_800606E8 = 0;
        func_8002B1A8(&D_800BCC20);
        return;
    }
    if (D_800606D4 < 0 && D_800606D0 < 0 && D_800606CC >= 0) {
        for (i = 0; i < 2; i++) {
            if (D_8011F9C0[i].flag != 0) {
                D_8011F9C0[i].flag = 0;
                D_800606D0 = D_800606CC;
                D_800606D4 = i;
                D_800606CC = -1;
                D_800BCC20.unk4 = 0;
                D_800BCC20.data_ptr = D_8011BE38[D_800606D0].ptr;
                D_800BCC20.data_size = D_8011BE38[D_800606D0].size;
                gfx = D_8011BE38[D_800606D0].ptr;
                {
                    s32 d4 = D_800606D4;
                    gfx[0] = 0xDB060004;
                    gfx[1] = D_8011F9C0[d4].buf - 0x80000000;
                }
                func_8004C9D0(0x3C0);
                func_8002B1A8(&D_800BCC20);
                t = osGetTime();
                D_800C0D90 = t;
                D_8011BE88 = t;
                break;
            }
        }
    }
}

