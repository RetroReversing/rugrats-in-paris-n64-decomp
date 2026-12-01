#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to findKeyRecord in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004524C in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 rom; u32 pad4; u16 size; u16 padA; } Bank9835C;
typedef struct { u8 pad0[8]; s32 b; s32 a; u32 c; s32 d; s32 e; } Hdr9835C;
typedef struct { s32 a; s32 b; s32 zero; s32 c; s32 d; s32 e; u8 f; } Out9835C;
extern s16 D_80078CB4;
extern Hdr9835C *D_80078CD0;
extern void *D_80078CD4;
extern s32 D_80078D0C;
extern Bank9835C D_80078D10[];
Hdr9835C *func_800425D0(void *, s32, s32, s32, void *);
void func_800455BC(void);

s32 func_8004524C(s16 arg0, Out9835C *out) {
    s32 i;
    Hdr9835C *h;

    D_80078CB4 = arg0;
    for (i = 0; i < D_80078D0C; i++) {
        h = func_800425D0(&D_80078CB4, D_80078D10[i].rom, D_80078D10[i].size, 0x1C, func_800455BC);
        D_80078CD0 = h;
        if (h != NULL) {
            out->a = h->a;
            out->b = h->b;
            out->zero = 0;
            out->d = h->d;
            out->c = h->c & 0xFFFFFF;
            D_80078CD4 = &h->a;
            out->e = h->e;
            out->f = *(u8 *)&h->c;
            return 0;
        }
    }
    return -1;
}

