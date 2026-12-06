#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
void *spawnSpritePos(s32, s32, f32, f32, s32);
s32 getPendingEntryByte14(s32);
f32 resolveRuleWeight(u8 *, s32);

extern s32 D_8005B8E0[];

typedef struct {
    u8 *text;
    s32 flags;
} TextItem;

void func_8000DDFC(TextItem *arg0, s32 arg1_in, f32 arg2, f32 arg3_in) {
    s32 arg1;
    f32 arg3;
    f32 x;
    s32 flags;
    u8 *p;
    s32 i;
    s32 idx;
    s32 *table;
    s32 rules;
    s32 ch;
    u8 c;
    u8 glyph;
    s32 id;

    x = arg2;
    flags = arg0->flags;
    p = arg0->text;
    arg1 = arg1_in;
    arg3 = arg3_in;
    idx = flags & 0xF;
    table = (s32 *)D_8005B8E0[idx * 6];
    rules = D_8005B8E0[idx * 6 + 1];

    if (flags & 0x1000) {
        if (*p != 0) {
            i = 0;
            do {
                c = p[i];
                ch = c & 0xFF;
                id = arg1;
                if (ch == ' ') {
                    x += (f32)D_8005B8E0[idx * 6 + 2];
                } else {
                    glyph = c - 0x21;
                    if (ch == '_') {
                        i++;
                        id--;
                        glyph = p[i] + 0x3E;
                    }
                    if ((p[i] >= '0' && p[i] <= '9') || (p[i] >= 'A' && p[i] <= 'Z') || (p[i] >= 'a' && p[i] <= 'z')) {
                        f32 w = (f32)(getPendingEntryByte14(table[glyph]) & 0xFFFF);
                        f32 mono = (f32)D_8005B8E0[idx * 6 + 5];
                        spawnSpritePos(id & 0xFFFF, table[glyph], x + (mono - w) / 2.0f, arg3, 0);
                        x += mono;
                    } else {
                        spawnSpritePos(id & 0xFFFF, table[glyph], x, arg3, 0);
                        x += (f32)(getPendingEntryByte14(table[glyph]) & 0xFFFF);
                    }
                }
                if (p[i + 1] != 0) {
                    x += resolveRuleWeight(&p[i], rules);
                }
                i++;
            } while (p[i] != 0);
        }
    } else {
        if (*p != 0) {
            i = 0;
            do {
                c = p[i];
                ch = c & 0xFF;
                id = arg1;
                if (ch == ' ') {
                    x += (f32)D_8005B8E0[idx * 6 + 2];
                } else {
                    glyph = c - 0x21;
                    if (ch == '_') {
                        i++;
                        id--;
                        glyph = p[i] + 0x3E;
                    }
                    spawnSpritePos(id & 0xFFFF, table[glyph], x, arg3, 0);
                    x += (f32)(getPendingEntryByte14(table[glyph]) & 0xFFFF);
                }
                if (p[i + 1] != 0) {
                    x += resolveRuleWeight(&p[i], rules);
                }
                i++;
            } while (p[i] != 0);
        }
    }
}

