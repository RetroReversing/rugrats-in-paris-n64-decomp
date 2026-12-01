#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x10];
    s32 refcount;
} Res304E4;

typedef struct {
    u8 pad0[6];
    s16 count;
    Res304E4 *items[1];
} Header304E4;

typedef struct {
    u16 f0;
    u16 flags;
} Arg1_304E4;

s32 func_80026140(void *, void *, s32, s32 *);
u8 func_80026364(void *, Res304E4 **, s32, void *, Res304E4 *, s32 *);
Res304E4 *func_800307E0(Res304E4 *);
extern u8 D_800C00E4[];
extern u8 D_800C1E24[];
extern void func_80030628(void);

s32 func_800304E4(void *arg0, Arg1_304E4 *arg1, void **arg2) {
    s32 sp18;
    Res304E4 *sp1C;
    Header304E4 *hdr;
    s16 i;

    hdr = (Header304E4 *)arg0;
    func_80026140(D_800C00E4, arg0, 1, &sp18);
    for (i = 0; i < hdr->count; i++) {
        if (!func_80026364(D_800C1E24, &sp1C, 5, func_80030628, hdr->items[i], &sp18)) {
            sp1C = func_800307E0(hdr->items[i]);
        }
        sp1C->refcount++;
        hdr->items[i] = sp1C;
    }
    arg1->flags &= ~1;
    *arg2 = arg0;
    return 1;
}

