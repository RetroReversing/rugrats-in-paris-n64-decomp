#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { u8 pad[8]; s32 flags; } Menu;
typedef struct { u8 pad[0x118]; f32 x; f32 y; } Sprite;
typedef struct { s32 f0; u8 pad[32]; } Slot_800C014C;

void func_8000D2D4(void *);
void func_80021BEC(Sprite *, s16);
Sprite *func_80021F10(u16, s32, f32, f32, s32);
extern s32 D_8005A228[];
extern s32 D_8005D1AC;
extern Slot_800C014C D_800C014C[];
extern u16 D_800C0740[4][4];
extern Menu *D_80117818;
extern s16 D_80117888;
extern s16 D_8011BE90[];
extern struct { u8 value; } D_8011F818;

void func_80014288(void) {
    s16 winners[4];
    s16 scores[4];
    s16 i, j;
    s16 best = 0;
    s16 count;

    if (!(D_80117818->flags & 4)) {
        for (i = 0; i < 4; i++) {
            scores[i] = 0;
        }
        for (i = 0; i < 4; i++) {
            for (j = 0; j < D_8011F818.value; j++) {
                scores[j] += D_800C0740[i][j];
            }
        }
        for (i = 0; i < D_8011F818.value; i++) {
            if (scores[i] > best) {
                best = scores[i];
            }
        }
        count = 0;
        for (i = 0; i < D_8011F818.value; i++) {
            if (scores[i] == best) {
                winners[count] = D_8011BE90[i];
                count++;
            }
        }
        {
            f32 start_x = 160 - ((count - 1) * 45) / 2;
            for (i = 0; i < count; i++) {
                Sprite *sp = func_80021F10(0xFE02 + i, D_8005A228[winners[i]], 0.0f, 0.0f, 0);
                func_80021BEC(sp, 0x190);
                sp->y = 140.0f;
                sp->x = start_x + (f32)(i * 45);
            }
        }
        D_80117888 = 0;
    }
    D_80117888++;
    if (D_80117888 > 120) {
        if (D_80117888 == 600) {
            func_8000D2D4(&D_8005D1AC);
        } else {
            for (i = 0; i < D_8011F818.value; i++) {
                if (D_800C014C[i].f0 & 0x400) {
                    func_8000D2D4(&D_8005D1AC);
                }
            }
        }
    }
}

