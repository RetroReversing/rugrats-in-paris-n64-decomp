#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void func_800278F8(s32);
void func_80009AEC(s32, void *);
void func_80009F14(void *, u16);
void func_8000C88C(s32, void *, s32, f32);
extern s32 D_8005A564;
typedef struct {
    u8 slots[0x120];
    s8 level;
} S1F819;
extern S1F819 D_8011F819;

void func_8000A1A0(void) {
    while (1) {
        s32 *p = &D_8005A564;
        do {
            s32 level = *p++;
            s32 base = *p++;
            s32 count = *p++;
            s8 *positions = (s8 *)*p++;
            u16 i;
            for (i = 0; i < count; i++) {
                u8 *slot = &D_8011F819.slots[base + i];
                if (*slot != 0) {
                    if (--(*slot) == 0 && D_8011F819.level == level) {
                        s8 *pos = positions + i * 0xC;
                        func_80009F14(pos, (u16)(i + base));
                        func_8000C88C(0x1C, pos, 0, 6400.0f);
                        func_80009AEC(6, pos);
                    }
                }
            }
        } while (*p != -1);
        func_800278F8(0xE1);
    }
}

