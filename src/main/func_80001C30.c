#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { s32 unk0; u8 pad[0x14]; } Struct18;
typedef struct { s32 unk0; u8 pad[0x30]; } Struct34;
typedef struct { s32 unk0; u8 pad[0x24]; } Struct28;
typedef struct { u32 data[9]; } Controller;

void func_80002C5C(void);
void func_80002E48(void);
void func_80002EE0(void);
void func_80002FB4(void);
void func_800030C8(void);
void func_8000BE0C(void);
u8 func_8000FF90(void);
void func_8001B3B0(void);
void func_8001D6B0(void);
void func_8001DADC(s32);
void func_8001DB38(s32);
void func_8001ED90(void);
void func_800204A0(void);
void func_800204C0(void);
void func_80025CF8(void);
void func_800260D0(s32, void (*)(void), s32);
void func_800277D0(void (*)(void), s32, s32, s32, s32, s32, s32);
void func_80027A64(s32);
void func_800286A0(s32);
void func_80028790(void);
void func_800287B8(s32);
void func_80029CA0(s32, s32);
void func_8002B548(f32);
void func_8002B564(f32);
void func_8002B960(s32);
void func_80031460(s32);

extern Struct18 D_800BCC7C[2];
extern s16 D_800BE8C0;
extern s32 D_800BECA0[2];
extern f32 D_800BFE60;
extern f32 D_800BFE64;
extern f32 D_800BFE68;
extern f32 D_800BFE6C;
extern f32 D_800BFE70;
extern f32 D_800BFE74;
extern Struct28 D_800BFE84[2];
extern s32 D_800C0118;
extern Controller D_800C0140[4];
extern s32 D_801172B4;
extern Struct34 D_801177D0[2];
extern s16 D_8011B8DA;
extern s32 D_8011BE64;
extern struct { s32 flags; } D_8011F7DC;
extern void func_8000A1A0(void);
extern void func_8001BE00(void);

void func_80001C30(void) {
    s32 i;

    func_8001B3B0();
    D_800C0118 = 0;
    for (i = 0; i < 2; i++) {
        D_800BCC7C[i].unk0 = -1;
        D_801177D0[i].unk0 = -1;
        D_800BECA0[i] = -1;
        D_800BFE84[i].unk0 = -1;
    }
    func_80002E48();
    func_80029CA0(0x140, 0xF0);
    func_8001D6B0();
    func_8001DADC(0x2A);
    func_8001DB38(0x5F);
    func_8002B548(256.0f);
    func_8002B564(25600.0f);
    func_8001ED90();
    func_800286A0(4);
    func_80002EE0();
    func_800260D0(0x10001, func_8001BE00, 0);
    D_800BFE68 = 0.0f;
    D_800BFE6C = 0.0f;
    D_800BFE74 = 0.0f;
    D_800BFE60 = -1280.0f;
    D_800BFE64 = 512.0f;
    D_800BFE70 = 512.0f;
    func_800204A0();
    D_8011F7DC.flags = 0;
    func_80002FB4();
    func_80031460(0x12C);
    func_8002B960(0xC8);
    func_800277D0(func_8000A1A0, 0, 0x588852, 0xFF, 0x800, 0, 3);
    D_8011BE64 = 0;
    func_80002C5C();

    while (1) {
        func_80028790();
        while (1) {
            func_800204C0();
            D_801172B4 = D_8011BE64;
            func_800287B8(D_8011F7DC.flags & 0x40);
            if (D_8011B8DA >= 0 && D_800BE8C0 > 0 && !(D_8011F7DC.flags & 2)) {
                D_800C0140[0] = D_800C0140[D_800BE8C0];
            }
            func_800030C8();
            if (!(D_8011F7DC.flags & 1)) {
                D_800C0118++;
                if (D_8011F7DC.flags & 0x600) {
                    func_80027A64(1);
                } else {
                    func_80027A64(0);
                }
            } else if (func_8000FF90()) {
                break;
            }
            func_80028790();
            func_80025CF8();
            func_8000BE0C();
        }
    }
}

