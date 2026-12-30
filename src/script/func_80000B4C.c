#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 readPackedAssetEntry(s32);
s32 initTrackSet(s32, void *, s32);

/* Reads one 12-byte track record from the stream at *cursorPtr (address word, value word, count word), stores it in the object's slot, and reinitializes the track set when the id changed or the reload flag (bit 3 of 0x1A) is set. */
s32 func_80000B4C(void *trackSet, void **cursorPtr) {
    s16 __repair_narrow_0;
    s32 addrLow;
    s32 valueWord;
    s32 countWord;
    s32 trackId;
    void *slot;
    void *cursor;
    void *addrWord;

    cursor = *cursorPtr;
    addrWord = (void *) (*(s32 *)((s8 *)cursor + 0));
    *cursorPtr = cursor + 4;
    valueWord = (*(s32 *)((s8 *)cursor + 4));
    *cursorPtr = cursor + 8;
    countWord = (*(s32 *)((s8 *)cursor + 8));
    *cursorPtr = cursor + 0xC; addrLow = (u32) addrWord & 0xFFFFF;
    slot = (*(s32 **)((s8 *)(*(s32 **)((s8 *)trackSet + 4)) + 0x10));
    trackId = readPackedAssetEntry(addrLow | (((*(s32 *)((s8 *)trackSet + 0x24)) << 0x14) & 0xF00000));
    (*(s32 *)((s8 *)slot + 0x10)) = trackId;
    if (((*(s32 *)((s8 *)slot + 0xC)) != trackId) || ((*(u16 *)((s8 *)trackSet + 0x1A)) & 8)) {
        (*(s32 *)((s8 *)slot + 0xC)) = trackId;
        __repair_narrow_0 = (s16) countWord;
        (*(s16 *)((s8 *)slot + 0)) = __repair_narrow_0;
        initTrackSet((*(s32 *)((s8 *)slot + 0xC)), slot, valueWord);
        (*(u16 *)((s8 *)trackSet + 0x1A)) = (u16) ((*(u16 *)((s8 *)trackSet + 0x1A)) & 0xFFF7);
    }
    return 0;
}
