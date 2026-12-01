#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80241EE4 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002C034 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audio_slot_reset in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { unsigned char bytes[134]; } AudioRecord;
extern AudioRecord D_80073840[][16];
extern AudioRecord D_80077B40[];
s32 func_80043794();
s32 func_8004381C();
/* Resets one audio slot's 134-byte record in the given bank (255 = fallback table), sets its default fields, and updates the slot lookup maps. */
void func_80042DB4(s32 slot, s32 bankId) {
    s32 bank;
    s32 slotIdx;
    unsigned char *cursor;
    unsigned char *cursorEnd;
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) D_80073840;
        unsigned char *bankBase = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 offset = index * 134;
        offset += (s32) bankBase;
        cursor = (unsigned char *) offset;
        cursorEnd = cursor + 134;
        do { *cursor++ = 0; } while (cursor < cursorEnd);
    } else {
        s32 index = slot & 255;
        unsigned char *tableBase = (unsigned char *) D_80077B40;
        cursor = index * 134 + tableBase;
        cursorEnd = cursor + 134;
        do { *cursor++ = 0; } while (cursor < cursorEnd);
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) D_80073840;
        unsigned char *bankBase = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 offset = index * 134;
        offset = offset + (s32) bankBase;
        ((unsigned char *) offset)[7] = 127;
    } else {
        D_80077B40[slot & 255].bytes[7] = 127;
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) D_80073840;
        unsigned char *bankBase = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 offset = index * 134;
        offset = offset + (s32) bankBase;
        ((unsigned char *) offset)[10] = 64;
    } else {
        D_80077B40[slot & 255].bytes[10] = 64;
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) D_80073840;
        unsigned char *bankBase = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 offset = index * 134;
        offset = offset + (s32) bankBase;
        ((unsigned char *) offset)[128] = 64;
    } else {
        D_80077B40[slot & 255].bytes[128] = 64;
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) D_80073840;
        unsigned char *bankBase = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 offset = index * 134;
        offset = offset + (s32) bankBase;
        ((unsigned char *) offset)[129] = 0;
    } else {
        D_80077B40[slot & 255].bytes[129] = 0;
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) D_80073840;
        unsigned char *bankBase = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 offset = index * 134;
        offset = offset + (s32) bankBase;
        ((unsigned char *) offset)[64] = 0;
    } else {
        D_80077B40[slot & 255].bytes[64] = 0;
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) D_80073840;
        unsigned char *bankBase = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 offset = index * 134;
        offset = offset + (s32) bankBase;
        ((unsigned char *) offset)[65] = 0;
    } else {
        D_80077B40[slot & 255].bytes[65] = 0;
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) D_80073840;
        unsigned char *bankBase = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 offset = index * 134;
        offset = offset + (s32) bankBase;
        ((unsigned char *) offset)[91] = 0;
    } else {
        D_80077B40[slot & 255].bytes[91] = 0;
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) D_80073840;
        unsigned char *bankBase = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 offset = index * 134;
        offset = offset + (s32) bankBase;
        ((unsigned char *) offset)[131] = 0;
    } else {
        D_80077B40[slot & 255].bytes[131] = 0;
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) D_80073840;
        unsigned char *bankBase = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 offset = index * 134;
        offset = offset + (s32) bankBase;
        ((unsigned char *) offset)[132] = 64;
    } else {
        D_80077B40[slot & 255].bytes[132] = 64;
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) D_80073840;
        unsigned char *bankBase = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 offset = index * 134;
        offset = offset + (s32) bankBase;
        ((unsigned char *) offset)[133] = 0;
    } else {
        D_80077B40[slot & 255].bytes[133] = 0;
    }
    {
        s32 slotArg = slot & 255;
        s32 bankArg = bankId & 255;
        func_80043794(slotArg, bankArg, 255);
        func_8004381C(slotArg, bankArg, 0);
    }
}
