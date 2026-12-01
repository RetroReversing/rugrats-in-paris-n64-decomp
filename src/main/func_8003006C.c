#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x18];
    s32 refcount;
} Res3006C;

typedef struct {
    u8 pad0[6];
    s16 count;
    Res3006C *items[1];
} Header3006C;

void func_80026364(void *, Header3006C **, s32, void *, s32 *, s32 *);
u8 func_80026518(void *, void *, s32, s32 *);
void func_800269F4(void *);
void func_80026A80(void *);
extern u8 D_800BEC10[];
extern u8 D_800C0128[];
extern void func_80030614(void);

void func_8003006C(s32 arg0) {
    Header3006C *sp18;
    s32 sp1C;
    s32 i;

    func_80026364(D_800C0128, &sp18, 1, func_80030614, &arg0, &sp1C);
    if (sp18 != NULL) {
        for (i = 0; i < sp18->count; i++) {
            Res3006C *res = sp18->items[i];
            if (--res->refcount == 0 && func_80026518(D_800BEC10, res, 1, &sp1C)) {
                func_80026A80(res);
            }
        }
        func_800269F4(sp18);
    }
}

