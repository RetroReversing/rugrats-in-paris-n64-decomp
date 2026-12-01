#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to lookupSortedEntry in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E424 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800982B4 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u16 a; u16 b; } Pair982B4;
extern Pair982B4 D_8007E180[];
extern s32 D_80078CA0;
extern s32 D_80078CA4;
extern s16 D_80078CAC;
extern s32 *D_80078CB0;
extern u8 D_8007E980[];
s32 *func_800425D0(void *, void *, s32, s32, void *);
void func_800455AC(void);

s32 func_800451A4(s16 arg0) {
    u32 idx = (u16)arg0 >> 6;
    s16 *p;
    s32 *r;
    s32 b;

    D_80078CA4 = idx;
    if (D_8007E180[idx].a != 0) {
        b = D_8007E180[idx].b;
        p = &D_80078CAC;
        *p = arg0;
        D_80078CA0 = b;
        r = func_800425D0((u8 *)p - 4, &D_8007E980[b * 8], D_8007E180[idx].a, 8, func_800455AC);
        D_80078CB0 = r;
        if (r == NULL) {
            return 0;
        }
        return *r;
    }
    return 0;
}

