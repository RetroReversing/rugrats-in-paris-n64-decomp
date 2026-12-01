#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to insertSortedEntry in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E068 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097EF8 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_80038FC4();
s32 func_8003900C();
typedef struct { s32 value; u16 key; u16 count; } Entry;
typedef struct { u16 cnt; u16 start; } Bucket;
extern s32 D_8007E17C;
extern u16 D_8007E17E;
extern Bucket D_8007E180[];
extern Entry D_8007E980[];

s32 func_80044DE8(u16 arg0, s32 arg1) {
    u32 key;
    u32 b;
    s32 start;
    s32 i;
    s32 idx;
    s32 j;
    
    u16 cnt;

    func_80038FC4();
    key = arg0;
    b = key >> 6;
    cnt = D_8007E180[b].cnt;
    if (cnt == 0) {
        idx = D_8007E17E;
        D_8007E180[b].start = D_8007E17E;
        start = idx;
    } else {
        start = D_8007E180[b].start;
        for (i = 0; i < D_8007E180[b].cnt && D_8007E980[start + i].key < key; i++) ;
        if (i < D_8007E180[b].cnt) {
            idx = start + i;
            if (D_8007E980[idx].key == key) {
                D_8007E980[idx].count++;
                func_8003900C();
                return 0;
            }
        } else {
            idx = start + i;
        }
    }
    if (D_8007E17C < 0x800) {
        Bucket *p = D_8007E180;
        for (j = 0; j < 0x800; j += 4) {
            s32 s = *(u16 *)((char *)&D_8007E180[0].start + j);
            if (start < s) {
                p->start = s + 1;
            }
            p++;
        }
        for (i = D_8007E17C - 1; i >= idx; i--) {
            D_8007E980[i + 1] = D_8007E980[i];
        }
        D_8007E980[idx].key = arg0;
        D_8007E980[idx].count = 1;
        D_8007E980[idx].value = arg1;
        D_8007E180[b].cnt++;
        D_8007E17C++;
        func_8003900C();
        return 1;
    }
    func_8003900C();
    return 0;
}

