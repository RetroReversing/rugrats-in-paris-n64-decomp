#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s8 *writeDecimalInt(s8 *buf, s32 value, s32 minDigits);
void spawnSpriteList(s32 *spriteList, s32 slotValue);
void decodeTextChars(u8 *src, s32 maxLen, u8 *dst);
void applyToObjectsById(s32 objectId, void (*callback)(void *));

typedef struct {
    s8 *buf;
    s32 unk4;
    s32 unk8;
    s32 y;
} SpriteDef;

extern SpriteDef gRecordTextSprites[3];
extern void setSpriteTintMauve(void *);

/* Writes a record entry's name, icon letter and score into the three record text sprites at posY, then spawns and tints them. */ void func_800119AC(s32 owner, u32 *record, s32 posY) {
    s32 digitCount = 1;
    s32 remaining;

    decodeTextChars((u8 *)record + 0xE, 0x10, (u8 *)gRecordTextSprites[0].buf);
    decodeTextChars((u8 *)record + 0xA, 1, (u8 *)gRecordTextSprites[1].buf);
    remaining = (u32)*record >> 8;
    while (remaining >= 10) {
        remaining /= 10;
        digitCount++;
    }
    writeDecimalInt(gRecordTextSprites[2].buf, (u32)*record >> 8, digitCount);
    gRecordTextSprites[0].y = posY;
    gRecordTextSprites[1].y = posY;
    gRecordTextSprites[2].y = posY;
    spawnSpriteList((s32 *)gRecordTextSprites, (owner + 0x104) & 0xFFFF);
    applyToObjectsById((owner + 0x104) & 0xFFFF, setSpriteTintMauve);
}

