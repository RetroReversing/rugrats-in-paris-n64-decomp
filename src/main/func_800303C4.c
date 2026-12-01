#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x18];
    s32 refcount;
} Res303C4;

typedef struct {
    u8 pad0[6];
    s16 count;
    Res303C4 *items[1];
} Header303C4;

typedef struct {
    u16 f0;
    u16 flags;
} Arg1_303C4;

s32 func_80026140(void *, void *, s32, s32 *);
u8 func_80026364(void *, Res303C4 **, s32, void *, Res303C4 *, s32 *);
Res303C4 *func_8003064C(Res303C4 *);
extern u8 D_800BEC10[];
extern u8 D_800C0128[];
extern void func_80030604(void);

s32 func_800303C4(void *arg0, Arg1_303C4 *arg1, void **arg2) {
    s32 sp18;
    Res303C4 *sp1C;
    Header303C4 *hdr;
    s16 i;

    hdr = (Header303C4 *)arg0;
    func_80026140(D_800C0128, arg0, 1, &sp18);
    for (i = 0; i < hdr->count; i++) {
        if (!func_80026364(D_800BEC10, &sp1C, 5, func_80030604, hdr->items[i], &sp18)) {
            sp1C = func_8003064C(hdr->items[i]);
        }
        sp1C->refcount++;
        hdr->items[i] = sp1C;
    }
    arg1->flags &= ~1;
    *arg2 = arg0;
    return 1;
}

