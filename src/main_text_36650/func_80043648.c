#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern u8 gMidiGlobalControllers;

/* Copies one MIDI controller from the source player's channel row of gMidiGlobalControllers to the destination's. Controllers 0x00-0x3F copy an MSB and its LSB (0x20 apart); 0x80/0x81 and 0x84/0x85 copy a two-byte pair; the rest copy one byte. */
void func_80043648(s32 ctrl, void *dstPlayer, void *srcPlayer) {
    s32 ctrlIdx;
    s32 pairIdx;
    u8 dstIdx;
    u32 ctrlByte;
    u8 srcChannel;
    u8 dstChannel;
    void *srcPtr;
    void *srcPair;
    void *dstPtr;
    void *dstPair;

    dstChannel = M2C_FIELD(dstPlayer, u8 *, 0x63);
    srcChannel = M2C_FIELD(srcPlayer, u8 *, 0x63);
    ctrlByte = ctrl & 0xFF;
    if (ctrlByte < 0x40U) {
        u8 *base = &gMidiGlobalControllers;
        s32 dstRow = (dstChannel & 0xFF) * 0x86;
        s32 srcRow;
        ctrlIdx = ctrl & 0x1F;
        srcRow = (srcChannel & 0xFF) * 0x86;
        srcPtr = base + srcRow + ctrlIdx;
        dstPtr = base + dstRow + ctrlIdx;
        M2C_FIELD(dstPtr, u8 *, 0) = (u8) M2C_FIELD(srcPtr, u8 *, 0);
        M2C_FIELD(dstPtr, u8 *, 0x20) = (u8) M2C_FIELD(srcPtr, u8 *, 0x20);
        return;
    }
    if (((ctrl + 0x80) & 0xFF) < 2U) {
        dstIdx = dstChannel;
        goto pair_entry;
    }
    dstIdx = dstChannel;
    if ((u8)(ctrl + 0x7C) < 2) {
        u8 *base;
        s32 pairDst;
        s32 dstRow;
        s32 srcRow;
        pair_entry: pairDst = dstIdx;
        base = &gMidiGlobalControllers;
        dstRow = pairDst * 0x86;
        pairIdx = ctrl & 0xFE;
        srcRow = (srcChannel & 0xFF) * 0x86;
        srcPair = base + srcRow + pairIdx;
        dstPair = base + dstRow + pairIdx;
        M2C_FIELD(dstPair, u8 *, 0) = (u8) M2C_FIELD(srcPair, u8 *, 0);
        M2C_FIELD(dstPair, u8 *, 1) = (u8) M2C_FIELD(srcPair, u8 *, 1);
        return;
    }
    {
        u8 *base = &gMidiGlobalControllers;
        s32 dstRow = dstIdx * 0x86;
        s32 srcRow = (srcChannel & 0xFF) * 0x86;
        u8 *from = base + srcRow + ctrlByte;
        u8 *to = base + dstRow + ctrlByte;
        *to = *from;
    }
}

