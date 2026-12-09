#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { s32 id; f32 x; f32 y; f32 w; f32 h; } Rec;
typedef struct { s32 text; s32 size; s32 x; s32 y; s32 extra; } PopupArgs;
extern PopupArgs gPopupTemplate;
s32 spawnSpriteGroup();
s32 rebuildCounterSprite();
s8 *writeDecimalInt();
f32 getItemHeight();
f32 measureTextWidth();
s32 applyToObjectsById();
s32 hasSpriteWithId();
s32 transformPointByMtx();
f32 getFrustumNear();
s32 strcpy();
extern s32 gPopupSuffix;
extern s32 gActiveViewMatrix;
extern s32 gPopupSpriteId;
extern u16 gPopupDelayId;
extern s32 gPopupCountDefault;
extern s32 gPopupCountSpecial;
extern s32 gPopupCountGreen;
extern s32 gPopupCountTeal;
extern s32 gPickupScore;
extern Rec gPopupRectsBefore[];
extern Rec gPopupRects[];
extern s32 delaySpriteLayer;
extern s32 setSpriteTintDefault;
extern s32 setSpriteTintGreen;
extern s32 setSpriteTintSpecial;
extern s32 setSpriteTintTeal;

// Spawns the "+value" text popup for a pickup at worldPos. Popups are clamped on screen and pushed
// up or down until they no longer overlap a live popup, and the tint depends on the pickup value.
void func_80008CCC(s32 worldPos, u32 value) {
    PopupArgs popup;
    f32 viewPos[3];
    s32 heightOut;
    Rec *rec;
    s32 i;
    s32 *p;
    f32 textWidth, textHeight;
    f32 x, y;
    s8 *s;
    s32 sz;
    popup = gPopupTemplate;
    sz = 0x12;
    gPickupScore += value;
    rebuildCounterSprite();
    transformPointByMtx(gActiveViewMatrix, worldPos, viewPos);
    textWidth = getFrustumNear() / viewPos[2];
    x = viewPos[0] * textWidth;
    y = viewPos[1] * textWidth;
    s = writeDecimalInt(popup.text, value, 1);
    *s = 0x20;
    s++;
    strcpy(s, gPopupSuffix);
    x = x + 160.0f;
    y = 120.0f - y;
    textWidth = measureTextWidth(s, sz);
    textHeight = getItemHeight(&popup, &heightOut);
    if (x < textWidth / 2.0f + 30.0f) {
        x = textWidth / 2.0f + 30.0f;
    }
    if (290.0f - textWidth / 2.0f < x) {
        x = 290.0f - textWidth / 2.0f;
    }
    popup.x = (s32)x;
    popup.y = (s32)y;
    popup.size = sz;
    gPopupSpriteId += 2;
    for (rec = gPopupRects, i = 0; i < 10; rec++, i++) {
        if ((hasSpriteWithId((u16)rec->id) & 0xFF) && !((x - textWidth / 2.0f) > (rec->x + rec->w / 2.0f)) && !((x + textWidth / 2.0f) < (rec->x - rec->w / 2.0f))) {
            if (!((rec->y + textHeight) < y)) {
                if (!((y + textHeight) < rec->y)) {
                    y = (rec->y - textHeight) - 1.0f;
                    rec = gPopupRectsBefore;
                    i = -1;
                    popup.y = (s32)y;
                }
            }
        }
    }
    switch (value) {
    case 0x19:
        spawnSpriteGroup(&popup, gPopupSpriteId, &setSpriteTintTeal);
        p = &gPopupCountTeal;
        break;
    case 0x32:
        spawnSpriteGroup(&popup, gPopupSpriteId, &setSpriteTintSpecial);
        p = &gPopupCountSpecial;
        break;
    case 0x4b:
        spawnSpriteGroup(&popup, gPopupSpriteId, &setSpriteTintGreen);
        p = &gPopupCountGreen;
        break;
    default:
        spawnSpriteGroup(&popup, gPopupSpriteId, &setSpriteTintDefault);
        p = &gPopupCountDefault;
        break;
    }
    { s32 v; v = *p + 1; do { } while (0); *p = v; }
    applyToObjectsById(gPopupDelayId, &delaySpriteLayer);
    applyToObjectsById((gPopupSpriteId + 1) & 0xFFFF, &delaySpriteLayer);
    rec = gPopupRects;
    for (i = 0; i < 10; rec++, i++) {
        if (!(hasSpriteWithId((u16)rec->id) & 0xFF)) {
            rec->w = textWidth;
            rec->h = textHeight;
            rec->x = x;
            rec->y = y;
            rec->id = gPopupSpriteId;
            return;
        }
    }
}
