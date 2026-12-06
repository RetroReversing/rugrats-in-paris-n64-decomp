#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* Partial candidate from function #687194769505 in project #160; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gCharTypeTable[];

/* Parses an optional leading-whitespace, optional sign, then decimal digits from a string and returns the signed value. */ s32 func_8005385C(u8 *text) {
    s32 value;
    s8 signChar;
    char *cursor;
    u8 ch;
    s32 asciiZero;

    cursor = text;
    value = 0;
    while (*(gCharTypeTable + *(u8 *)cursor) & 1) {
        cursor += 1;
    }
    if (((signChar = (s8) *(u8 *)cursor) == 0x2D) || (signChar == 0x2B)) {
        cursor += 1;
    }
    for (;;) {
        ch = *(u8 *)cursor;
        cursor += 1;
        if (!(*(gCharTypeTable + (ch & 0xFF)) & 8)) {
            break;
        }
        asciiZero = 0x30;
        value = (value * 0xA) - asciiZero + (s8) ch;
    }
    if (signChar == 0x2D) {
        value = -value;
    }
    return value;
}

