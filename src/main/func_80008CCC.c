#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { s32 id; f32 x; f32 y; f32 w; f32 h; } Rec;
typedef struct { s32 a, b, c, d, e; } Pop;
extern Pop D_80063C40;
s32 spawnSpriteGroup();
s32 rebuildCounterSprite();
s8 *writeDecimalInt();
f32 getItemHeight();
f32 func_8000DBC8();
s32 applyToObjectsById();
s32 hasSpriteWithId();
s32 transformPointByMtx();
f32 getFrustumNear();
s32 strcpy();
extern s32 D_8005882C;
extern s32 gViewMatrix;
extern s32 D_800BCB80;
extern u16 D_800BCB82;
extern s32 D_800BEB50;
extern s32 D_800BEB54;
extern s32 D_800BEB58;
extern s32 D_800BEB5C;
extern s32 D_80117828;
extern Rec D_8011FB8C[];
extern Rec D_8011FBA0[];
extern s32 delaySpriteLayer;
extern s32 setSpriteTintDefault;
extern s32 setSpriteTintGreen;
extern s32 setSpriteTintSpecial;
extern s32 setSpriteTintTeal;

void func_80008CCC(s32 arg0, u32 arg1) {
    Pop sp10;
    f32 sp28[3];
    s32 sp38;
    Rec *rec;
    s32 i;
    s32 *p;
    f32 sx, sy, sw, sh;
    f32 x, y;
    s8 *s;
    f32 *q, t2, t1, t0, ry;

    s32 sz;
    sp10 = D_80063C40;
    sz = 0x12;
    D_80117828 += arg1;
    rebuildCounterSprite();
    transformPointByMtx(gViewMatrix, arg0, sp28);
    sw = getFrustumNear() / sp28[2];
    x = sp28[0] * sw;
    y = sp28[1] * sw;
    s = writeDecimalInt(sp10.a, arg1, 1);
    *s = 0x20;
    s++;
    strcpy(s, D_8005882C);
    x = x + 160.0f;
    y = 120.0f - y;
    sw = func_8000DBC8(s, sz);
    sh = getItemHeight(&sp10, &sp38);
    if (x < sw / 2.0f + 30.0f) {
        x = sw / 2.0f + 30.0f;
    }
    if (290.0f - sw / 2.0f < x) {
        x = 290.0f - sw / 2.0f;
    }
    sp10.c = (s32)x;
    sp10.d = (s32)y;
    sp10.b = sz;
    D_800BCB80 += 2;
    for (rec = D_8011FBA0, i = 0; i < 10; rec++, i++) {
        if ((hasSpriteWithId((u16)rec->id) & 0xFF) && !((x - sw / 2.0f) > (rec->x + rec->w / 2.0f)) && !((x + sw / 2.0f) < (rec->x - rec->w / 2.0f))) {
            if (!((rec->y + sh) < y)) {
                if (!((y + sh) < rec->y)) {
                    y = (rec->y - sh) - 1.0f;
                    rec = D_8011FB8C;
                    i = -1;
                    sp10.d = (s32)y;
                }
            }
        }
    }
    switch (arg1) {
    case 0x19:
        spawnSpriteGroup(&sp10, D_800BCB80, &setSpriteTintTeal);
        p = &D_800BEB5C;
        break;
    case 0x32:
        spawnSpriteGroup(&sp10, D_800BCB80, &setSpriteTintSpecial);
        p = &D_800BEB58;
        break;
    case 0x4b:
        spawnSpriteGroup(&sp10, D_800BCB80, &setSpriteTintGreen);
        p = &D_800BEB54;
        break;
    default:
        spawnSpriteGroup(&sp10, D_800BCB80, &setSpriteTintDefault);
        p = &D_800BEB50;
        break;
    }
    { s32 v; v = *p + 1; do { } while (0); *p = v; }
    applyToObjectsById(D_800BCB82, &delaySpriteLayer);
    applyToObjectsById((D_800BCB80 + 1) & 0xFFFF, &delaySpriteLayer);
    rec = D_8011FBA0;
    for (i = 0; i < 10; rec++, i++) {
        if (!(hasSpriteWithId((u16)rec->id) & 0xFF)) {
            rec->w = sw;
            rec->h = sh;
            rec->x = x;
            rec->y = y;
            rec->id = D_800BCB80;
            return;
        }
    }
}

