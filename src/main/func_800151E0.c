#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void func_80010578(void);
void func_8000D1DC(void *);
void func_8001290C(void);
void func_80015044(void);
extern s32 D_8005D144;
extern s32 D_800C0140;
extern s32 D_800C0144;
extern s32 D_800C0164;
extern s32 D_800C0188;
extern s32 D_800C01AC;
extern u8 D_8011F818;
extern s8 gSfxVariant;

void func_800151E0(void) {
    if (D_800C0144 & 0x400) {
        switch (D_8011F818) {
            case 1:
                if (D_800C0140 & 0x100000) {
                    gSfxVariant = 0x39;
                }
                func_80010578();
                break;
            case 2:
                if ((D_800C0140 & 0x100000) && (D_800C0164 & 0x100000)) {
                    func_8000D1DC(&D_8005D144);
                }
                break;
            case 3:
                if ((D_800C0140 & 0x100000) && (D_800C0164 & 0x100000) && (D_800C0188 & 0x100000)) {
                    func_8000D1DC(&D_8005D144);
                }
                break;
            case 4:
                if ((D_800C0140 & 0x100000) && (D_800C0164 & 0x100000) && (D_800C0188 & 0x100000) && (D_800C01AC & 0x100000)) {
                    func_8000D1DC(&D_8005D144);
                }
                break;
        }
    } else {
        func_80015044();
        func_8001290C();
    }
}

