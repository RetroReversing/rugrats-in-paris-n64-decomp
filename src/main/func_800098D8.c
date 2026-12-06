#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *func_80021F10(s32, s32, f32, f32, s32);
void playSfxVolume(s32, s32);
void func_80021C0C(void *);
void func_80021F90(u16, void *);
void func_800278F8(s32);
void func_8002798C(void);
extern s8 *D_80117824;
extern s32 func_8000B194;

void func_800098D8(void) {
    u32 *s2;
    s8 *p;
    u32 id;
    u32 i;

    func_800278F8(0xA);
    playSfxVolume(7, 0x5A);
    s2 = *(u32 **)(D_80117824 + 0x24);
    p = func_80021F10(0xFFFE, 0x1E000127, 100.0f, 100.0f, 5);
    *(u16 *)(p + 0x15C) = 0x44C;
    *(s32 *)(p + 0x150) = 0x804080C0;
    *(f32 *)(p + 0x118) = (f32)*s2++;
    *(f32 *)(p + 0x11C) = (f32)*s2++;
    *(f32 *)(p + 0x124) = 0.8f;
    *(f32 *)(p + 0x128) = 0.5f;
    id = *s2;
    for (i = 0; i < 4; i++) {
        *(u8 *)(p + 0x150) += 0x1F;
        *(u16 *)(p + 0x158) |= 0x300;
        func_800278F8(1);
    }
    func_800278F8(4);
    func_80021F90(id, &func_8000B194);
    for (i = 0; i < 16; i++) {
        *(u8 *)(p + 0x150) -= 0xF;
        *(u16 *)(p + 0x158) |= 0x300;
        func_800278F8(1);
    }
    func_80021C0C(p);
    func_8002798C();
}

