typedef struct { s8 *buf; s32 pad4; s32 x; s32 y; } TextLabel;
typedef struct { u8 pad[8]; s32 value; } Goal;
typedef struct { s32 pad0; s32 count; } LevelInfo;

s8 *writeDecimalInt(s8 *, s32, s32);
void spawnSpriteList(void *, s32);
void setSpriteLayer(void *, s16);
void *spawnSpritePos(s32, s32, f32, f32, s32);
void applyToObjectsById(s32, void (*)(void *));
void setSpriteTintDefault(void *);
void setSpriteTintGreen(void *);
void setSpriteTintSpecial(void *);
void setSpriteTintBlue(void *);
extern s32 D_8005A228[];
extern s32 D_800C00E8[];
extern u16 gSelectedSfxSlot;
extern u16 D_8011F7FA;
extern TextLabel D_80123F98;
extern struct { u8 pad[0x38C]; Goal *v[9]; } func_80124E10;
extern s32 D_801254C0;
extern s32 D_801254C4;
extern struct { u8 pad[5]; u8 flag; u8 pad2[0x2E]; LevelInfo *info; } quadHitsEntity;

void func_80133828(void) {
    void *a;
    void *b;
    void *c;
    s8 *buf;
    s32 i;
    s32 k;
    s32 y;
    s32 value;

    k = 0;
    quadHitsEntity.flag = 1;
    D_801254C4 = 0;
    a = spawnSpritePos(0xCD00, 0x11000014, 25.0f, 40.0f, 0);
    b = spawnSpritePos(0xCD00, 0x11000015, (f32)((u16)getPendingEntryByte14(0x11000014) + 0x19), 40.0f, 0);
    c = spawnSpritePos(0xCD00, D_8005A228[gSelectedSfxSlot], 61.0f, 145.0f, 0);
    setSpriteLayer(a, 0x12C);
    setSpriteLayer(b, 0x12C);
    setSpriteLayer(c, 0x12B);
    y = 0x60;
    writeDecimalInt(D_80123F98.buf, D_8011F7FA, 1);
    D_80123F98.x = 0xB6;
    D_80123F98.y = 0x47;
    spawnSpriteList(&D_80123F98, 0xCD03);
    applyToObjectsById(0xCD03, setSpriteTintSpecial);
    buf = D_80123F98.buf;
    D_80123F98.y = 0x6B;
    do {
        writeDecimalInt(buf, func_80124E10.v[k]->value, 0);
        D_80123F98.x = y;
        spawnSpriteList(&D_80123F98, 0xCD01);
        k++;
        y += 0x12;
    } while (k < 9);
    writeDecimalInt(buf, D_801254C0, 0);
    D_80123F98.x = (u16)getPendingEntryByte14(0x11000014) + 0x84;
    spawnSpriteList(&D_80123F98, 0xCD01);
    applyToObjectsById(0xCD01, setSpriteTintBlue);
    D_80123F98.y = 0x81;
    D_801254C4 = 0;
    for (i = 0; i < quadHitsEntity.info->count; i++) {
        if (D_800C00E8[i] == 0 && i < quadHitsEntity.info->count - 1) {
            value = func_80124E10.v[i]->value;
        } else {
            value = D_800C00E8[i];
        }
        D_801254C4 += value;
        writeDecimalInt(buf, value, 0);
        D_80123F98.x = i * 0x12 + 0x60;
        spawnSpriteList(&D_80123F98, (u16)(i - 0x32FE));
        if (value == 1) {
            applyToObjectsById((u16)(i - 0x32FE), setSpriteTintSpecial);
        } else if (value > 0 && value < func_80124E10.v[i]->value) {
            applyToObjectsById((u16)(i - 0x32FE), setSpriteTintGreen);
        } else if (func_80124E10.v[i]->value < value) {
            applyToObjectsById((u16)(i - 0x32FE), setSpriteTintDefault);
        }
    }
    writeDecimalInt(buf, D_801254C4, 0);
    D_80123F98.x = (u16)getPendingEntryByte14(0x11000014) + 0x84;
    spawnSpriteList(&D_80123F98, (u16)(i - 0x32FE));
}
