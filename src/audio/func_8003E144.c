#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023DF74 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800299C4 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091254 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    s32 id;
    u8 pad4[0xFBC];
    u8 active;
    u8 busy;
    u8 padFC2[0x2C];
    u8 flags;
    u8 padFEF[9];
} SequencePlayer;

extern SequencePlayer gSequencePlayers[];

static inline s32 findSequencePlayer(s32 id) {
    u32 i = 0;
    s32 key = id & 0x7FFFFFFF;
    s32 off = 0;

    for (; i < 8; i++, off += sizeof(SequencePlayer)) {
        if (*((u8 *)&gSequencePlayers[0].busy + off) == 0 && *(s32 *)((u8 *)&gSequencePlayers[0].id + off) == key) {
            return i | (id & 0x80000000);
        }
    }
    return -1;
}

/* Finds the player with this id. A plain id marks it active; an id with the high bit set clears flag 0x08 on it instead. */
void func_8003E144(s32 id) {
    id = findSequencePlayer(id);
    if (id != -1) {
        if (id >= 0) {
            gSequencePlayers[id].active = 1;
        } else {
            gSequencePlayers[id & 0x7FFFFFFF].flags &= 0xF7;
        }
    }
}
