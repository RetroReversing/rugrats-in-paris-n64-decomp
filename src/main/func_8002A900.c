#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u32 *ptr;
    u32 size;
    u8 flag;
    u8 pad[3];
} SlotA;

void func_80050F10(void);
s32 osSendMesg(void *, void *, s32);
s32 osSpTaskYielded(void *);
u64 osGetTime(void);
void func_8002B1A8(void *);
void func_8002A8D4(void);

extern s32 D_800606E0;
extern void *D_800606C4;
extern volatile s32 D_800606D0;
extern volatile s32 D_800606E8;
extern u8 D_800606EC;
extern s32 D_8011B8F8;
extern s32 D_800BCC20;
extern SlotA D_8011BE38[2];
extern u64 D_80085828;
extern u64 D_8011BE88;
extern f32 D_800C0C64;

void func_8002A900(void) {
    if (D_800606E0 != 0) {
        func_80050F10();
        return;
    }
    if (D_800606C4 != NULL) {
        if (D_800606EC != 0) {
            D_800606C4 = NULL;
            osSendMesg(&D_8011B8F8, NULL, 0);
            func_8002A8D4();
            return;
        }
        if (osSpTaskYielded(&D_800BCC20) == 0) {
            D_800606E8 = 0;
            D_8011BE38[D_800606D0].flag = 1;
            D_800606D0 = -1;
            D_80085828 = osGetTime();
            D_800C0C64 = 1000000.0f / (f32)(((D_80085828 - D_8011BE88) * 64ULL) / 3000ULL);
        }
        func_8002B1A8(D_800606C4);
        D_800606EC = 1;
        return;
    }
    D_8011BE38[D_800606D0].flag = 1;
    D_800606D0 = -1;
    D_80085828 = osGetTime();
    D_800C0C64 = 1000000.0f / (f32)(((D_80085828 - D_8011BE88) * 64ULL) / 3000ULL);
    func_8002A8D4();
}

