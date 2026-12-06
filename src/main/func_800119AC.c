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

extern SpriteDef D_8005CB58[3];
extern void setSpriteTintMauve(void *);

void func_800119AC(s32 arg0, u32 *arg1, s32 arg2) {
    s32 digits = 1;
    s32 val;

    decodeTextChars((u8 *)arg1 + 0xE, 0x10, (u8 *)D_8005CB58[0].buf);
    decodeTextChars((u8 *)arg1 + 0xA, 1, (u8 *)D_8005CB58[1].buf);
    val = (u32)*arg1 >> 8;
    while (val >= 10) {
        val /= 10;
        digits++;
    }
    writeDecimalInt(D_8005CB58[2].buf, (u32)*arg1 >> 8, digits);
    D_8005CB58[0].y = arg2;
    D_8005CB58[1].y = arg2;
    D_8005CB58[2].y = arg2;
    spawnSpriteList((s32 *)D_8005CB58, (arg0 + 0x104) & 0xFFFF);
    applyToObjectsById((arg0 + 0x104) & 0xFFFF, setSpriteTintMauve);
}

