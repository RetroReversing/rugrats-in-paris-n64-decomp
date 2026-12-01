#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to registerChunkEntries in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B064 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800928F4 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_80044194();
static inline char *find_chunk(void *arg1, u16 id) {
    char *c = (char *)arg1 + *(s32 *)((char *)arg1 + 12);
    while (*(s32 *)c != -1) {
        if (*(u16 *)(c + 4) == id) return c;
        c += *(s32 *)c;
    }
    return NULL;
}
void func_8003F7E4(u16 *arg0, void *arg1) {
    char *found;
    while (*arg0 != 0xFFFF) {
        found = find_chunk(arg1, *arg0);
        if (found != NULL) func_80044194(*arg0, found + 12, *(u16 *)(found+10));
        arg0++;
    }
}

