#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_802445D8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002FE18 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioUpdateClipSelection in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_800390A0(u8);
s32 func_80042528(void);
s32 func_80042698(u32 *);
s32 func_800426A8(u32 *, void *);

/* Updates a voice's clip selection from its descriptor flags: picks a random or sequential clip index, then advances the voice's clip cursor. Returns 1 while a clip is active. */
s32 func_80046B98(void *voice, void *desc) {
    u32 clipIndex;
    u8 useRandom;
    u32 nextPos;

    clipIndex = *(u16 *)((s8 *)desc + 4);
    if (clipIndex != 0) {
        if ((*(u32 *)desc >> 8) & 1) {
            if (*(s32 *)((s8 *)voice + 0x24) & 8) return 0;
            *(s32 *)((s8 *)voice + 0x24) |= 4;
        } else {
            *(s32 *)((s8 *)voice + 0x24) &= ~4;
        }
        if (*(u8 *)desc & 1) {
            if (!(*(s32 *)((s8 *)voice + 0x24) & 0x20) && !(func_800390A0(*(u8 *)((s8 *)voice + 0x63)) & 0xFF)) return 0;
            *(s32 *)((s8 *)voice + 0x24) |= 0x100000;
        } else {
            *(s32 *)((s8 *)voice + 0x24) &= 0xFFEFFFFF;
        }
        if (*(u16 *)desc & 1) clipIndex = (func_80042528() & 0xFFFF) % clipIndex;
        if (clipIndex != 0xFFFF) {
            if ((useRandom = (*(volatile u32 *)((s8 *)desc + 4) >> 8) & 1) & 0xFF) func_80042698(&clipIndex);
            else func_800426A8(&clipIndex, voice);
            if (useRandom & 0xFF) {
                *(u32 *)((s8 *)voice + 0x9C) = *(u32 *)((s8 *)voice + 0xA4) + clipIndex;
            } else {
                nextPos = *(u32 *)((s8 *)voice + 0xA0) + clipIndex;
                *(u32 *)((s8 *)voice + 0x9C) = nextPos;
                if (*(u32 *)((s8 *)voice + 0xA4) >= nextPos) {
                    *(u32 *)((s8 *)voice + 0xA0) = nextPos;
                    *(u32 *)((s8 *)voice + 0x9C) = 0;
                }
            }
        } else {
            *(u32 *)((s8 *)voice + 0x9C) = -1;
        }
        return *(u32 *)((s8 *)voice + 0x9C) != 0;
    }
    return 0;
}
