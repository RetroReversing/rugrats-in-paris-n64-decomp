#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    s32 id;
    s32 x;
    s32 y;
    s32 unkC;
    u16 unk10;
    u16 unk12;
} Item;
typedef struct {
    Item items[6];
    s32 end;
} Table;
typedef struct {
    u8 pad0[0x150];
    s32 unk150;
    u8 pad154[4];
    u16 unk158;
} Obj;

void func_80007758(void *, s32, void *);
void func_80021BEC(Obj *, s32);
Obj *func_80021F10(u16, s32, f32, f32, s32);
void func_8001364C(s16);
void func_80021F90(u16, void *);
void func_8000B1B4(void);
void func_8000B360(void);
void func_800135EC(void);
void func_800135FC(void);
void func_8001360C(void);
void func_8001361C(void);
void func_80013918(void);

extern Item D_8005C0C0[];
extern char D_8005C1C0[];
extern Table D_80065E68;
extern void (*D_800BEB18)(void);
extern u8 D_800C1DB9[4];
extern s32 D_800C1E38;
extern u8 *D_80117818;
extern s32 D_8011781C;
extern s16 D_8011B8C8[4];
extern s16 D_8011BE90[4];
extern Obj *D_8011F360[4];
extern struct { u8 value; } D_8011F818;

void func_80013E60(void) {
    Table sp18 = D_80065E68;
    u32 i;
    Item *p;
    Obj *o;

    if (!(*(s32 *)(D_80117818 + 8) & 4)) {
        func_80007758(D_8005C1C0, 0x180, func_8000B1B4);
        for (i = 0; i < 4; i++) {
            D_800C1DB9[i] = 0;
            D_8011BE90[i] = -1;
        }
        i = 0;
        p = sp18.items;
        while (p->id != 0) {
            o = func_80021F10((u16)(i + 0xFE02), p->id, (f32)p->x, (f32)p->y, p->unk12);
            func_80021BEC(o, 0x190);
            o->unk150 = p->unkC;
            *(s8 *)&o->unk150 = 0;
            i++;
            p++;
        }
        p = D_8005C0C0;
        i = 0;
        while (p->id != 0) {
            o = func_80021F10((u16)(i + 0xFE0B), p->id, (f32)p->x, (f32)p->y, p->unk12);
            func_80021BEC(o, 0x1F4);
            o->unk150 = p->unkC;
            *(s8 *)&o->unk150 = 0;
            o->unk158 |= 0x20;
            i++;
            p++;
        }
        D_8011B8C8[1] = 2;
        D_8011B8C8[2] = 3;
        D_8011B8C8[0] = 0;
        D_8011B8C8[3] = 5;
        func_80021F90(0xFE0B, func_8000B360);
        func_80021F90(0xFE0B, func_800135EC);
        D_8011F360[0] = func_80021F10(0xFE15, 0x1D00003E, 0.0f, 0.0f, 0);
        *(s8 *)&D_8011F360[0]->unk150 = 0;
        func_8001364C(0);
        func_80021BEC(D_8011F360[0], 0x64);
        if (D_8011F818.value >= 2) {
            func_80021F90(0xFE0D, func_8000B360);
            func_80021F90(0xFE0D, func_800135FC);
            D_8011F360[1] = func_80021F10(0xFE16, 0x1D00003F, 0.0f, 0.0f, 0);
            *(s8 *)&D_8011F360[1]->unk150 = 0;
            func_8001364C(1);
            func_80021BEC(D_8011F360[1], 0x64);
        }
        if (D_8011F818.value >= 3) {
            func_80021F90(0xFE0E, func_8000B360);
            func_80021F90(0xFE0E, func_8001360C);
            D_8011F360[2] = func_80021F10(0xFE17, 0x1D000040, 0.0f, 0.0f, 0);
            *(s8 *)&D_8011F360[2]->unk150 = 0;
            func_8001364C(2);
            func_80021BEC(D_8011F360[2], 0x64);
        }
        if (D_8011F818.value >= 4) {
            func_80021F90(0xFE10, func_8000B360);
            func_80021F90(0xFE10, func_8001361C);
            D_8011F360[3] = func_80021F10(0xFE18, 0x1D000041, 0.0f, 0.0f, 0);
            *(s8 *)&D_8011F360[3]->unk150 = 0;
            func_8001364C(3);
            func_80021BEC(D_8011F360[3], 0x64);
        }
        D_8011781C = 0;
        D_800C1E38 = 0;
        D_800BEB18 = func_80013918;
    }
}

