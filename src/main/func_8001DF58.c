#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u16 type;
    s16 vol;
    u32 id;
    u32 f8;
} Sfx1DF58;

typedef struct {
    s32 f0;
    s32 f4;
    s32 bank;
    Sfx1DF58 *list;
} Bank1DF58;

u8 isSlotActiveById(s32);
s32 loadDataBank(s32, s32);
s32 startAudioStream(u32, u32, s32, u8, u8, u8, u8);
Sfx1DF58 *func_8001E564(Sfx1DF58 *);
extern s32 D_8005DAD0[];
extern Bank1DF58 D_80060498[];
extern s16 D_8008560C;
extern s32 D_800C0C6C;
extern s16 D_80117820;

s32 func_8001DF58(s32 arg0, s32 arg1, s16 arg2) {
    Bank1DF58 *b;
    Sfx1DF58 *s;
    s16 vol;

    if (D_800C0C6C != -1 && isSlotActiveById(D_800C0C6C)) {
        return -1;
    }
    b = &D_80060498[arg0];
    if (b->bank != 0 && b->list != NULL) {
        if (arg2 < 0) {
            arg2 = 0;
        }
        if (arg2 > 127) {
            arg2 = 127;
        }
        s = &b->list[arg1];
        if (s->type == 2) {
            s = func_8001E564(s);
            if (s == NULL) {
                return -1;
            }
        }
        if (s->id != -1U) {
            loadDataBank(b->bank, D_8005DAD0[b->f0]);
            vol = (arg2 * D_80117820) / 127;
            D_8008560C = vol;
            D_800C0C6C = startAudioStream(s->id, 0, 0xFF, vol, 0x40, 0x40, 0);
            return D_800C0C6C;
        }
    }
    return -1;
}

