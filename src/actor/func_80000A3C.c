#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* Starts animation animId on the actor unless it is already playing (or force is set), resetting its frame and timer and clearing flag bits 1 and 4. */ void func_80000A3C(void *actor, s16 animId, s32 force) {
    s32 animTable;

    if (!((*(s32 *)((s8 *)actor + 0x28)) & 0x20000) && ((force & 0xFF) || ((*(s16 *)((s8 *)actor + 2)) != ((u16) animId)))) {
        animTable = (*(s32 *)((s8 *)actor + 0x10));
        (*(s32 *)((s8 *)actor + 0xC)) = (s32) (animTable + (*(s32 *)(((u32) (animId & 0xFF00) >> 6) + animTable)) * 4);
        (*(s16 *)((s8 *)actor + 0x18)) = 0;
        (*(s16 *)((s8 *)actor + 2)) = animId;
        (*(s32 *)((s8 *)actor + 0x210)) = 0;
        (*(u16 *)((s8 *)actor + 0x1A)) &= 0xFFFA;
    }
}

