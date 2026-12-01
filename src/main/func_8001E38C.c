#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 unk1;
} Entry;

s32 dataBankUpdateSlot(s32, s32, s8, s8, u8);
void func_8003E214(s32);
s32 func_80049820(s32, u8);
u8 isSlotActiveById(s32);
void func_8001E500(void);
void func_8003E754(u8, s32, s32, s32);

extern u8 D_8008560D;
extern s32 D_80085840[12];
extern s32 D_800C01D0;
extern s32 D_800C0C6C;
extern u8 D_80117891;
extern Entry D_8011FD08[];

void func_8001E38C(void) {
    s32 i;
    Entry *e = D_8011FD08;

    if (D_800C01D0 != -1) {
        func_8003E214(D_800C01D0);
        func_8003E754(D_80117891, 0xFA, D_800C01D0, 0);
    }
    if (D_800C0C6C != -1) {
        if (isSlotActiveById(D_800C0C6C)) {
            dataBankUpdateSlot(D_800C0C6C, D_8008560D, 0x40, 0x40, 0U);
        } else {
            D_800C0C6C = -1;
        }
    }
    func_8001E500();
    for (i = 0; i < 12; i++) {
        if (D_80085840[i] != -1) {
            func_80049820(D_80085840[i], e[i].unk1);
        }
    }
}

