#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
f32 resolveRuleWeight(u8 *, s32);
s32 getPendingEntryByte14(s32);
extern s32 gFontParams[];

/* Returns the pixel width of a string in the font chosen by flags & 0xF. Sums each glyph's advance (a fixed space
 * width for 0x20, and for alphanumerics a fixed width when flags has 0x1000), then adds the kerning from the
 * font's rule table between neighbouring glyphs. A '_' selects the special glyph for the character after it. */
f32 func_8000DBC8(u8 *text, s32 flags) {
    f32 totalWidth;
    f32 glyphWidth;
    s32 kernRules;
    s32 *glyphWidths;
    s32 fontIndex;
    u8 glyphIndex;
    s32 ch;
    s32 pos;
    u8 nextCh;

    fontIndex = flags & 0xF;
    glyphWidths = (s32 *)gFontParams[fontIndex * 6];
    kernRules = gFontParams[fontIndex * 6 + 1];
    totalWidth = 0.0f;
    if (*text != 0) {
        pos = 0;
        do {
            glyphIndex = text[pos];
            ch = glyphIndex & 0xFF;
            if (ch == 0x20) {
                glyphWidth = (f32)gFontParams[fontIndex * 6 + 2];
            } else {
                glyphIndex = glyphIndex - 0x21;
                if (ch == 0x5F) {
                    pos += 1;
                    glyphIndex = text[pos] + 0x3E;
                }
                if ((flags & 0x1000) && ((nextCh = text[pos], (((u32)(nextCh - 0x30) < 0xAU) != 0)) || ((u32)(nextCh - 0x41) < 0x1AU) || (((u32)(nextCh - 0x61) < 0x1AU) != 0))) {
                    glyphWidth = (f32)gFontParams[fontIndex * 6 + 5];
                } else {
                    glyphWidth = (f32)(getPendingEntryByte14(glyphWidths[glyphIndex]) & 0xFFFF);
                }
            }
            totalWidth += glyphWidth;
            if (text[pos + 1] != 0) {
                totalWidth += resolveRuleWeight(&text[pos], kernRules);
            }
            pos += 1;
        } while (text[pos] != 0);
    }
    return totalWidth;
}

