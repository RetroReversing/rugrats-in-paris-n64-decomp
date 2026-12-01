#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x10];
    s32 refcount;
} Res30148;

typedef struct {
    u8 pad0[6];
    s16 count;
    Res30148 *items[1];
} Header30148;

void func_80026364(void *, Header30148 **, s32, void *, s32 *, s32 *);
u8 func_80026518(void *, void *, s32, s32 *);
void func_800269F4(void *);
void func_80026A80(void *);
extern u8 D_800C00E4[];
extern u8 D_800C1E24[];
extern void func_80030638(void);

void func_80030148(s32 arg0) {
    Header30148 *sp18;
    s32 sp1C;
    s32 i;

    func_80026364(D_800C00E4, &sp18, 1, func_80030638, &arg0, &sp1C);
    if (sp18 != NULL) {
        for (i = 0; i < sp18->count; i++) {
            Res30148 *res = sp18->items[i];
            if (--res->refcount == 0 && func_80026518(D_800C1E24, res, 1, &sp1C)) {
                func_80026A80(res);
            }
        }
        func_800269F4(sp18);
    }
}

