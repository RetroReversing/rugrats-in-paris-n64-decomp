typedef struct { s32 id; f32 x; f32 y; f32 w; f32 h; } Rec;
typedef struct { s32 a, b, c, d, e; } Pop;
extern Pop gPopupTemplate;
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
extern s32 gPopupSuffix;
extern s32 gViewMatrix;
extern s32 gPopupSpriteId;
extern u16 gPopupDelayId;
extern s32 gPopupCountDefault;
extern s32 gPopupCountGreen;
extern s32 gPopupCountSpecial;
extern s32 gPopupCountTeal;
extern s32 gPickupScore;
extern Rec gPopupRectsBefore[];
extern Rec gPopupRects[];
extern s32 delaySpriteLayer;
extern s32 setSpriteTintDefault;
extern s32 setSpriteTintGreen;
extern s32 setSpriteTintSpecial;
extern s32 setSpriteTintTeal;

void spawnPickupPopup(s32 arg0, u32 arg1) {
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
    sp10 = gPopupTemplate;
    sz = 0x12;
    gPickupScore += arg1;
    rebuildCounterSprite();
    transformPointByMtx(gViewMatrix, arg0, sp28);
    sw = getFrustumNear() / sp28[2];
    x = sp28[0] * sw;
    y = sp28[1] * sw;
    s = writeDecimalInt(sp10.a, arg1, 1);
    *s = 0x20;
    s++;
    strcpy(s, gPopupSuffix);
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
    gPopupSpriteId += 2;
    for (rec = gPopupRects, i = 0; i < 10; rec++, i++) {
        if ((hasSpriteWithId((u16)rec->id) & 0xFF) && !((x - sw / 2.0f) > (rec->x + rec->w / 2.0f)) && !((x + sw / 2.0f) < (rec->x - rec->w / 2.0f))) {
            if (!((rec->y + sh) < y)) {
                if (!((y + sh) < rec->y)) {
                    y = (rec->y - sh) - 1.0f;
                    rec = gPopupRectsBefore;
                    i = -1;
                    sp10.d = (s32)y;
                }
            }
        }
    }
    switch (arg1) {
    case 0x19:
        spawnSpriteGroup(&sp10, gPopupSpriteId, &setSpriteTintTeal);
        p = &gPopupCountTeal;
        break;
    case 0x32:
        spawnSpriteGroup(&sp10, gPopupSpriteId, &setSpriteTintSpecial);
        p = &gPopupCountSpecial;
        break;
    case 0x4b:
        spawnSpriteGroup(&sp10, gPopupSpriteId, &setSpriteTintGreen);
        p = &gPopupCountGreen;
        break;
    default:
        spawnSpriteGroup(&sp10, gPopupSpriteId, &setSpriteTintDefault);
        p = &gPopupCountDefault;
        break;
    }
    { s32 v; v = *p + 1; do { } while (0); *p = v; }
    applyToObjectsById(gPopupDelayId, &delaySpriteLayer);
    applyToObjectsById((gPopupSpriteId + 1) & 0xFFFF, &delaySpriteLayer);
    rec = gPopupRects;
    for (i = 0; i < 10; rec++, i++) {
        if (!(hasSpriteWithId((u16)rec->id) & 0xFF)) {
            rec->w = sw;
            rec->h = sh;
            rec->x = x;
            rec->y = y;
            rec->id = gPopupSpriteId;
            return;
        }
    }
}
