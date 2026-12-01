#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    void *buf;
    u8 flag;
    u8 pad[3];
} SlotB;

void func_80050F10(void);
void osDpGetCounters(void *);
u64 osGetTime(void);
void osViSetMode(void *);
void osViSetSpecialFeatures(u32);
void osViBlack(u8);
void osViSwapBuffer(void *);
void func_8002A8D4(void);

extern s32 D_800606E0;
extern s32 D_801171A0;
extern u64 D_80112390;
extern u64 D_800C0D90;
extern f32 D_8011FC68;
extern u8 D_800606ED;
extern s32 D_800C06F0;
extern SlotB D_8011F9C0[2];
extern volatile s32 D_800606D4;
extern volatile s32 D_800606D8;

void func_8002ABF0(void) {
    if (D_800606E0 != 0) {
        func_80050F10();
        return;
    }
    osDpGetCounters(&D_801171A0);
    D_80112390 = osGetTime();
    D_8011FC68 = 1000000.0f / (f32)(((D_80112390 - D_800C0D90) * 64ULL) / 3000ULL);
    if (D_800606ED != 0) {
        D_800606ED = 0;
        osViSetMode(&D_800C06F0);
        osViSetSpecialFeatures(0xAA);
        osViBlack(0);
    }
    osViSwapBuffer(D_8011F9C0[D_800606D4].buf);
    D_800606D8 = D_800606D4;
    D_800606D4 = -1;
    func_8002A8D4();
}

