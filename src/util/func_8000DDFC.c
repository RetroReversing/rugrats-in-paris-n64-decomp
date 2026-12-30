#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
void *spawnSpritePos(s32, s32, f32, f32, s32);
s32 getPendingEntryByte14(s32);
f32 resolveRuleWeight(u8 *, s32);

extern s32 gFontParams[];

typedef struct {
    u8 *text;
    s32 flags;
} TextItem;

/* Spawns one sprite per glyph for a text item at (startX, posY), advancing a pen position by each glyph's width; the 0x1000 flag centres glyphs in a monospace cell and '_' selects a special glyph. */ void func_8000DDFC(TextItem *item, s32 arg1_in, f32 startX, f32 arg3_in) {
    s32 baseSpriteId;
    f32 posY;
    f32 penX;
    s32 flags;
    u8 *textPtr;
    s32 i;
    s32 fontIdx;
    s32 *glyphTable;
    s32 kerningRules;
    s32 charVal;
    u8 charCode;
    u8 glyphIdx;
    s32 spriteId;

    penX = startX;
    flags = item->flags;
    textPtr = item->text;
    baseSpriteId = arg1_in;
    posY = arg3_in;
    fontIdx = flags & 0xF;
    glyphTable = (s32 *)gFontParams[fontIdx * 6];
    kerningRules = gFontParams[fontIdx * 6 + 1];

    if (flags & 0x1000) {
        if (*textPtr != 0) {
            i = 0;
            do {
                charCode = textPtr[i];
                charVal = charCode & 0xFF;
                spriteId = baseSpriteId;
                if (charVal == ' ') {
                    penX += (f32)gFontParams[fontIdx * 6 + 2];
                } else {
                    glyphIdx = charCode - 0x21;
                    if (charVal == '_') {
                        i++;
                        spriteId--;
                        glyphIdx = textPtr[i] + 0x3E;
                    }
                    if ((textPtr[i] >= '0' && textPtr[i] <= '9') || (textPtr[i] >= 'A' && textPtr[i] <= 'Z') || (textPtr[i] >= 'a' && textPtr[i] <= 'z')) {
                        f32 w = (f32)(getPendingEntryByte14(glyphTable[glyphIdx]) & 0xFFFF);
                        f32 mono = (f32)gFontParams[fontIdx * 6 + 5];
                        spawnSpritePos(spriteId & 0xFFFF, glyphTable[glyphIdx], penX + (mono - w) / 2.0f, posY, 0);
                        penX += mono;
                    } else {
                        spawnSpritePos(spriteId & 0xFFFF, glyphTable[glyphIdx], penX, posY, 0);
                        penX += (f32)(getPendingEntryByte14(glyphTable[glyphIdx]) & 0xFFFF);
                    }
                }
                if (textPtr[i + 1] != 0) {
                    penX += resolveRuleWeight(&textPtr[i], kerningRules);
                }
                i++;
            } while (textPtr[i] != 0);
        }
    } else {
        if (*textPtr != 0) {
            i = 0;
            do {
                charCode = textPtr[i];
                charVal = charCode & 0xFF;
                spriteId = baseSpriteId;
                if (charVal == ' ') {
                    penX += (f32)gFontParams[fontIdx * 6 + 2];
                } else {
                    glyphIdx = charCode - 0x21;
                    if (charVal == '_') {
                        i++;
                        spriteId--;
                        glyphIdx = textPtr[i] + 0x3E;
                    }
                    spawnSpritePos(spriteId & 0xFFFF, glyphTable[glyphIdx], penX, posY, 0);
                    penX += (f32)(getPendingEntryByte14(glyphTable[glyphIdx]) & 0xFFFF);
                }
                if (textPtr[i + 1] != 0) {
                    penX += resolveRuleWeight(&textPtr[i], kerningRules);
                }
                i++;
            } while (textPtr[i] != 0);
        }
    }
}

