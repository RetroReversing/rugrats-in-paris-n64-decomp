#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { Gfx *ptr; u32 size; u8 flag; u8 pad[3]; } SlotA;
typedef struct { void *buf; u8 flag; u8 pad[3]; } SlotB;
typedef struct {
    u32 type;
    u32 flags;
    void *ucode_boot;
    u32 ucode_boot_size;
    void *ucode;
    u32 ucode_size;
    void *ucode_data;
    u32 ucode_data_size;
    void *dram_stack;
    u32 dram_stack_size;
    void *output_buff;
    void *output_buff_size;
    void *data_ptr;
    u32 data_size;
    void *yield_data_ptr;
    u32 yield_data_size;
} OSTask;

void func_8002FE00(s32);
void osCreateMesgQueue(void *, void *, s32);
void osStartThread(void *);
void osViSetEvent(void *, void *, u16);
void func_8002A8CC(void *, void *);
void func_8002B500(void);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
void osSetEventMesg(u32, void *, void *);
s32 osSetTimer(void *, u64, u64, void *, void *);

extern s32 D_80000300;
extern u8 D_80056190[];
extern u8 data_80056260[];
extern u8 D_80056260[];
extern volatile s32 D_800606C8;
extern volatile s32 D_800606CC;
extern volatile s32 D_800606D0;
extern volatile s32 D_800606D4;
extern volatile s32 D_800606D8;
extern volatile s32 D_800606DC;
extern u8 D_80061CF0[];
extern u8 D_80085660[];
extern u8 D_8009E960[];
extern u8 D_800BC968[];
extern s32 D_800BC994;
extern u8 D_800BCB48[];
extern OSTask D_800BCC20;
extern u8 D_800BCC98[];
extern u8 D_800BDCC0[];
extern u8 D_800BFE60[];
extern u8 D_800C00C0[];
extern u8 D_800C01F0[];
extern s32 D_800C0D88;
extern u8 D_800C2360[];
extern Gfx D_801126A0[2][0x4B0];
extern s32 D_8011782C;
extern u8 D_80118AC0[];
extern SlotA D_8011BE38[2];
extern s32 D_8011BE98;
extern u8 D_8011BEC8[];
extern u8 D_8011F370[];
extern SlotB D_8011F9C0[2];
extern u16 D_803B5000[];
extern void func_8002A7B8(void *);
extern void func_8002A81C(void *);
extern void main(void);

s32 func_80029CA0(s32 arg0, s32 arg1) {
    s32 i;

    D_800BC994 = arg0;
    D_8011BE98 = arg1;
    D_800C0D88 = arg0;
    D_8011782C = arg1;
    func_8002B500();

    for (i = 0; i < 2; i++) {
        D_8011BE38[i].ptr = D_801126A0[i];
        D_8011BE38[i].flag = 1;
    }

    for (i = 0; i < 2; i++) {
        D_8011F9C0[i].buf = &D_803B5000[i * (arg0 * arg1)];
        D_8011F9C0[i].flag = 1;
    }

    D_800606C8 = -1;
    D_800606CC = -1;
    D_800606D0 = -1;
    D_800606D4 = -1;
    D_800606D8 = -1;
    D_800606DC = -1;

    D_800BCC20.type = 1;
    D_800BCC20.flags = 0;
    D_800BCC20.ucode_boot = D_80056190;
    D_800BCC20.ucode_boot_size = (u32)data_80056260 - (u32)D_80056190;
    D_800BCC20.ucode = D_80056260;
    D_800BCC20.ucode_size = 0x1000;
    D_800BCC20.ucode_data = D_80061CF0;
    D_800BCC20.ucode_data_size = 0x800;
    D_800BCC20.dram_stack = (void *)((((u32)D_800C01F0 + 15) >> 4) << 4);
    D_800BCC20.dram_stack_size = 0x400;
    D_800BCC20.output_buff = (void *)((((u32)D_8009E960 + 15) >> 4) << 4);
    D_800BCC20.output_buff_size = (u8 *)D_800BCC20.output_buff + 0x1E000;
    D_800BCC20.yield_data_ptr = (void *)((((u32)D_800BDCC0 + 15) >> 4) << 4);
    D_800BCC20.yield_data_size = 0xC00;

    osCreateMesgQueue(D_8011BEC8, D_800BC968, 10);
    osSetEventMesg(0xE, D_8011BEC8, (void *)5);
    osSetEventMesg(4, D_8011BEC8, (void *)1);
    osSetEventMesg(9, D_8011BEC8, (void *)2);
    osViSetEvent(D_8011BEC8, (void *)3, 1);
    osCreateThread(D_8011F370, 3, func_8002A81C, 0, D_800BFE60, 0x5A);
    osStartThread(D_8011F370);
    if (D_80000300 == 0) {
        osCreateMesgQueue(D_800BCB48, D_800BCC98, 2);
        osSetTimer(D_800C00C0, 0, 0xBEBA2ULL, D_800BCB48, 0);
        osCreateThread(D_80085660, 4, func_8002A7B8, 0, D_800C2360, 0x55);
        osStartThread(D_80085660);
    }
    func_8002A8CC(main, D_80118AC0);
    func_8002FE00(0);
    return 1;
}

