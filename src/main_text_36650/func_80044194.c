#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to insertSortedKeyEntry in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D414 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044194 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    s32 words[3];
} TableEntry;

extern volatile s32 D_8007D578;
extern s32 D_8007D57C;
extern u16 D_8007D580, D_8007D582, D_8007D584;
extern TableEntry D_8007D588[];
void func_80038FC4(void);
void func_8003900C(void);

/* Inserts a key/value entry into the key-sorted table (max 256), or bumps the existing entry's refcount; returns 1 if added or bumped. */
s32 func_80044194(u16 key, const void *value, u16 extra) {
    s32 count, i, j, off, newCount;
    u32 wanted;
    TableEntry *dst, *src;

    func_80038FC4();
    count = D_8007D578;
    i = 0;
    if (count <= 0)
        goto append;
    wanted = key;
    off = 0;
scan:
    if (*(u16 *)((u8 *)&D_8007D580 + off) >= wanted)
        goto scanned;
    ++i;
    off += 12;
    if (i < count)
        goto scan;
scanned:
    count = D_8007D578;
    if (i >= count)
        goto append;
    off = i * 12;
    if (*(u16 *)((u8 *)&D_8007D580 + off) == wanted)
        goto exists;
    if (count >= 256)
        goto fail;
    j = count - 1;
    if (j >= i) {
        volatile s64 padding;
        TableEntry *base = D_8007D588;
        s32 shift = j * 12;
        dst = &base[j];
        --base;
        src = &base[j];
        do {
            *dst = *src;
            dst--;
            j--;
            src--;
        } while (j >= i);
    }
    newCount = D_8007D578 + 1;
    goto insert;
exists:
    ++*(u16 *)((u8 *)&D_8007D584 + off);
    goto fail;
append:
    {
        s32 appendCount = D_8007D578;
        if (appendCount < 256) {
            newCount = appendCount + 1;
            goto insert;
        }
    }
fail:
    func_8003900C();
    return 0;
insert:
    do { D_8007D578 = newCount; } while (0);
    {
    s32 insertOffset = i * 12;
    *(u16 *)((u8 *)&D_8007D580 + insertOffset) = key;
    *(const void **)((u8 *)&D_8007D57C + insertOffset) = value;
    *(u16 *)((u8 *)&D_8007D582 + insertOffset) = extra;
    *(u16 *)((u8 *)&D_8007D584 + insertOffset) = 1;
    }
    func_8003900C();
    return 1;
}

