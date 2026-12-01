#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80237EE0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035480 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B1C0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 active; u8 pad[7]; f64 time; u32 now; u32 prev; u8 rest[0x50]; } E8B1C0;
extern E8B1C0 *D_800695FC;
extern u16 D_80069604;
void func_800380B0(void) {
    s32 i;
    E8B1C0 *p;
    for (i = 0; i < D_80069604; i++) {
        if (D_800695FC[i].active != 0) {
            p = &D_800695FC[i];
            p->prev = p->now;
            p->now = p->time;
        }
    }
}
