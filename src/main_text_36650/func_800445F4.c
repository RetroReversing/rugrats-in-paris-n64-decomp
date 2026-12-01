#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80234224 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D874 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to releaseCountedEntry in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 data; u16 id; u16 ref; } E97704;
extern s32 D_80078D70;
extern E97704 D_80078D74[];
void func_80038FC4(void);
void func_8003900C(void);

/* Drops one reference to the entry with the given id, under the worker lock. When the count reaches zero the entry is removed from the table; returns 1 if removed, else 0. */
s32 func_800445F4(u16 id) {
    s32 i, j;

    func_80038FC4();
    for (i = 0; i < D_80078D70; i++) {
        if (D_80078D74[i].id == id) {
            break;
        }
    }
    if (i != D_80078D70) {
        if (--D_80078D74[i].ref == 0) {
            for (j = i + 1; j < D_80078D70; j++) {
                D_80078D74[j - 1] = D_80078D74[j];
            }
            D_80078D70--;
            func_8003900C();
            return 1;
        }
    }
    func_8003900C();
    return 0;
}

