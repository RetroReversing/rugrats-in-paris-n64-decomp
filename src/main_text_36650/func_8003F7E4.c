#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to registerChunkEntries in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B064 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800928F4 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 insertSortedKeyEntry();
static inline char *find_chunk(void *arg1, u16 id) {
    char *c = (char *)arg1 + *(s32 *)((char *)arg1 + 12);
    while (*(s32 *)c != -1) {
        if (*(u16 *)(c + 4) == id) return c;
        c += *(s32 *)c;
    }
    return NULL;
}
/* For each id in the 0xFFFF-terminated list, finds its chunk and inserts it into the sorted group table. */ void func_8003F7E4(u16 *ids, void *arg1) {
    char *chunk;
    while (*ids != 0xFFFF) {
        chunk = find_chunk(arg1, *ids);
        if (chunk != NULL) insertSortedKeyEntry(*ids, chunk + 12, *(u16 *)(chunk+10));
        ids++;
    }
}

