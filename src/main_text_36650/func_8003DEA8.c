#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023DCD8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029728 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090FB8 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    s32 id;            /* 0x000 */
    u8 pad4[0xFBC];
    u8 active;         /* 0xFC0 */
    u8 busy;           /* 0xFC1 */
    s16 hFC2;          /* 0xFC2 */
    u8 bFC4;           /* 0xFC4 */
    u8 bFC5;           /* 0xFC5 */
    u8 padFC6[0x26];
    s16 hFEC;          /* 0xFEC */
    u8 flags;          /* 0xFEE */
    u8 padFEF[9];
} EntSnd;

extern EntSnd D_8006AEE4[];

static inline s32 find_snd(s32 id) {
    u32 i = 0;
    s32 key = id & 0x7FFFFFFF;
    s32 off = 0;

    for (; i < 8; i++, off += sizeof(EntSnd)) {
        if (*((u8 *)&D_8006AEE4[0].busy + off) == 0 && *(s32 *)((u8 *)&D_8006AEE4[0].id + off) == key) {
            return i | (id & 0x80000000);
        }
    }
    return -1;
}

extern u8 D_80060E50;

s32 func_8003DEA8(s32 arg0, s32 arg1) {
    if (D_80060E50 != 0) {
        arg0 = find_snd(arg0);
        if (arg0 != -1) {
            if (arg0 >= 0) {
                D_8006AEE4[arg0].bFC5 = (u8)arg1 == 0;
                return 1;
            }
        }
    }
    return 0;
}

