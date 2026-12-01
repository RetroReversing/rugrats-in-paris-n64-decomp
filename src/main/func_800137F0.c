#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_80021F90(s32, void *);
s32 func_800278F8(s32);
s32 func_8002798C(void);
extern u8 D_800C1DB9[];
extern void *D_80117824;
extern char D_8011B8C8[];
extern s32 func_8000B0D8;
extern s32 func_8000B2B4;

void func_800137F0(void) {
    u16 i;
    u16 a = *M2C_FIELD(D_80117824, s32 **, 0x24);
    u16 b = *(u16 *)(D_8011B8C8 + a * 2);
    for (i = 0; i < 5; i++) {
        func_80021F90((u16)(b - 0x1FE), &func_8000B0D8);
        func_80021F90((u16)(b - 0x1F5), &func_8000B0D8);
        func_80021F90((u16)(a - 0x1EB), &func_8000B0D8);
        func_800278F8(3);
        func_80021F90((u16)(b - 0x1FE), &func_8000B2B4);
        func_80021F90((u16)(b - 0x1F5), &func_8000B2B4);
        func_80021F90((u16)(a - 0x1EB), &func_8000B2B4);
        func_800278F8(3);
    }
    D_800C1DB9[a] = 0;
    func_8002798C();
}

