#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void func_80007758(void *, u16, void (*)(void));
void func_8000BF64(void);
void func_80021CB4(u16);
void func_80021F90(u16, void (*)(void));
void func_800278F8(s32);
void func_8002798C(void);

extern u8 D_800588EC[];
extern s32 D_800C014C;
extern s16 D_8011B8DA;
extern u8 D_8011F35C;
extern struct { s32 value; } D_8011F7DC;
extern s8 gSfxVariant;
extern s8 D_8011F93A;
extern void func_8000B234(void);
extern void func_8000B350(void);
extern void func_8000B360(void);

void func_8000AEB4(void) {
    D_8011F35C = 0;
    do {
        u16 prev = gSfxVariant;
        do {
            func_800278F8(1);
        } while (D_8011F7DC.value & 0x100);
        func_80021CB4(0x7717);
        func_80021CB4(0x7718);
        func_80007758(D_800588EC, 0x7717, func_8000B234);
        do {
            u16 i;
            func_80021F90(0x7717, func_8000B360);
            func_80021F90(0x7718, func_8000B360);
            i = 0;
            do {
                func_800278F8(1);
                if ((D_800C014C & 1) && !(D_8011F7DC.value & 0x100)) {
                    D_8011F35C = 1;
                }
                i++;
            } while ((D_8011F35C == 0) & (i < 12));
            if (D_8011F35C != 0) break;
            func_80021F90(0x7717, func_8000B350);
            func_80021F90(0x7718, func_8000B350);
            i = 0;
            do {
                func_800278F8(1);
                if ((D_800C014C & 1) && !(D_8011F7DC.value & 0x100)) {
                    D_8011F35C = 1;
                }
                i++;
            } while ((D_8011F35C == 0) & (i < 5));
            if (D_8011F35C != 0) break;
        } while (!(prev != gSfxVariant && gSfxVariant != 0x25));
    } while (D_8011F35C == 0);
    D_8011B8DA = -1;
    D_8011F93A = -1;
    D_8011F7DC.value &= ~0x800;
    func_8000BF64();
    func_8002798C();
}

