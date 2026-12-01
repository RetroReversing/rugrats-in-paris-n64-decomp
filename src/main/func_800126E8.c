#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void func_8000E370(void *, u16);
void func_80021CB4(u16);
void func_80021F90(u16, void (*)(void));

extern u8 D_8005C1D4[];
extern u8 D_8005C218[];
extern u8 D_8005C25C[];
extern u8 D_8005C2A0[];
extern u8 D_8005C2E4[];
extern u8 D_8005C328[];
extern s32 D_800C0140;
extern s32 D_800C0164;
extern s32 D_800C0188;
extern s32 D_800C01AC;
extern u8 D_8011F818;
extern void func_8000B194(void);
extern void func_8000B1B4(void);

void func_800126E8(void) {
    u16 id = 0xFE1F;
    func_80021CB4(id);
    switch (D_8011F818) {
        case 1:
            if (D_800C0140 & 0x100000) {
                func_8000E370(D_8005C1D4, id);
                func_80021F90(id, func_8000B1B4);
            } else {
                func_8000E370(D_8005C25C, id);
                func_80021F90(id, func_8000B194);
            }
            break;
        case 2:
            if ((D_800C0140 & 0x100000) && (D_800C0164 & 0x100000)) {
                func_8000E370(D_8005C218, id);
                func_80021F90(id, func_8000B1B4);
            } else {
                func_8000E370(D_8005C2A0, id);
                func_80021F90(id, func_8000B194);
            }
            break;
        case 3:
            if ((D_800C0140 & 0x100000) && (D_800C0164 & 0x100000) && (D_800C0188 & 0x100000)) {
                func_8000E370(D_8005C218, id);
                func_80021F90(id, func_8000B1B4);
            } else {
                func_8000E370(D_8005C2E4, id);
                func_80021F90(id, func_8000B194);
            }
            break;
        case 4:
            if ((D_800C0140 & 0x100000) && (D_800C0164 & 0x100000) && (D_800C0188 & 0x100000) && (D_800C01AC & 0x100000)) {
                func_8000E370(D_8005C218, id);
                func_80021F90(id, func_8000B1B4);
            } else {
                func_8000E370(D_8005C328, id);
                func_80021F90(id, func_8000B194);
            }
            break;
    }
}

