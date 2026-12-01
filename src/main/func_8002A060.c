#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { Gfx *ptr; u32 size; u8 flag; u8 pad[3]; } SlotA;
void func_80026B0C(void);
void func_8002854C(const char *, ...);
void func_8002A394(s32);
void func_8002A3E4(s32);
void func_8002A8D4(s32);
void func_8003029C(void);
u64 osGetTime(void);
extern u32 D_800606B0;
extern volatile s32 D_800606C8;
extern volatile s32 D_800606CC;
extern char D_800664B8[];
extern char D_800664EC[];
extern char D_8006650C[];
extern f32 D_800C0D10;
extern f32 D_800C0D14;
extern u64 D_800C1E10;
extern Gfx *D_8011B8EC;
extern SlotA D_8011BE38[2];
extern u64 D_8011BE58;

s32 func_8002A060(void) {
    if (D_800606C8 != -1) {
        u32 len;
        s32 idx;
        D_8011B8EC->w0 = 0xE9000000;
        D_8011B8EC->w1 = 0;
        D_8011B8EC++;
        D_8011B8EC->w0 = 0xDF000000;
        D_8011B8EC->w1 = 0;
        D_8011B8EC++;
        len = ((s32)D_8011B8EC - (s32)D_8011BE38[D_800606C8].ptr) >> 3;
        if (len > 0x4B0) {
            func_8002854C(D_800664B8);
            func_8002854C(D_800664EC, 0x4B0);
            func_8002854C(D_8006650C, len);
        }
        if (len > D_800606B0) {
            D_800606B0 = len;
        }
        D_8011BE38[D_800606C8].size = len * 8;
        D_8011BE58 = osGetTime();
        D_800C0D10 = 1000000.0f / (f32)(((D_8011BE58 - D_800C1E10) * 64ULL) / 3000ULL);
        func_8002A394(0);
        func_8003029C();
        func_80026B0C();
        func_8002A3E4(0);
        D_8011BE58 = osGetTime();
        D_800C0D14 = 1000000.0f / (f32)(((D_8011BE58 - D_800C1E10) * 64ULL) / 3000ULL);
        D_800C1E10 = osGetTime();
        idx = D_800606C8;
        D_800606CC = idx;
        D_800606C8 = -1;
        func_8002A8D4(idx);
    }
    return 1;
}

