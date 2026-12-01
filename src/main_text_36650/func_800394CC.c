#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_802392FC in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003689C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to voiceResetSlot in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 *D_800695FC;
#define FIELD(p, T, off) (*(T *)((u8 *)(p) + (off)))
void func_800394CC(s32 index) {
    u8 *base;
    void *slot;
    base = D_800695FC;
    slot = (void *)((u32)(index * 0x68) + (u32)base);
    if (FIELD(slot, u8, 0) != 0) {
        FIELD(slot, u16, 0x28) = 0x14U;
        if (FIELD(slot, u8, 1) != 0) {
            FIELD(slot, u8, 1) = 0U;
            return;
        }
        FIELD(slot, s8, 0x5C) = 3;
        FIELD(slot, s32, 0x54) = 0;
        FIELD(slot, s32, 0x50) = 0;
        FIELD(slot, f32, 0x58) = (f32) FIELD(slot, f32, 0x4C);
        FIELD(slot, u16, 0x48) = (u16) FIELD(slot, u16, 0x28);
    }
}
