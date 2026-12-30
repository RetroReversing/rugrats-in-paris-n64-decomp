#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 findStringLastChar(u8 *);
s32 putTextChar(s32);
extern s32 gTextBufRemaining;
extern s32 gTextBufMode;
extern u8 *gTextBufCursor;
extern u8 *gTextBufStaged;
/* Resets the text buffer, feeds the staged string through it (per character unless mode is 2), then appends one character. */ void func_80053B10(u8 ch) {
    char *cursor;
    *gTextBufCursor = 0;
    if (gTextBufMode == 2) {
        gTextBufCursor = gTextBufStaged;
        findStringLastChar(gTextBufStaged);
    } else {
        gTextBufCursor = gTextBufStaged;
        for (cursor = gTextBufStaged; *cursor != 0; ) { putTextChar(*cursor++); }
    }
    gTextBufRemaining = 0x7F;
    *gTextBufCursor++ = ch;
}

