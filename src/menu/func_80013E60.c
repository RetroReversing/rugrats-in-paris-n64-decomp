#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    s32 id;
    s32 x;
    s32 y;
    s32 unkC;
    u16 unk10;
    u16 unk12;
} Item;
typedef struct {
    Item items[6];
    s32 end;
} Table;
typedef struct {
    u8 pad0[0x150];
    s32 unk150;
    u8 pad154[4];
    u16 unk158;
} Obj;

void spawnSpriteGroup(void *, s32, void *);
void setSpriteLayer(Obj *, s32);
Obj *spawnSpritePos(u16, s32, f32, f32, s32);
void placePlayerCursor(s16);
void applyToObjectsById(u16, void *);
void setSpriteTintGreen(void);
void clearSpriteDimmed(void);
void setSpriteDrawCommand(void);
void setSpriteDrawCommandPlayer2(void);
void setSpriteDrawCommandPlayer3(void);
void setSpriteDrawCommandPlayer4(void);
void updatePlayerMenuSelection(void);

extern Item gBonusItemTable[];
extern char gMsgChoosePlayerDesc[];
extern Table gPlayerSelectItemTable;
extern void (*gMenuNextHandler)(void);
extern u8 gPlayerInputLock[4];
extern s32 gMenuItemIndex;
extern u8 *gActiveMenu;
extern s32 gMenuSelected;
extern s16 gPlayerCursorIds[4];
extern s16 gPlayerMenuChoice[4];
extern Obj *gPlayerCursorObjs[4];
extern struct { u8 value; } gNumPlayers;

/* Scene setup: spawns the static item table and the bonus table as objects, then one indicator object per player (count in gNumPlayers), and installs the update handler. */
void func_80013E60(void) {
    Table staticItems = gPlayerSelectItemTable;
    u32 idx;
    Item *cursor;
    Obj *obj;

    if (!(*(s32 *)(gActiveMenu + 8) & 4)) {
        spawnSpriteGroup(gMsgChoosePlayerDesc, 0x180, setSpriteTintGreen);
        for (idx = 0; idx < 4; idx++) {
            gPlayerInputLock[idx] = 0;
            gPlayerMenuChoice[idx] = -1;
        }
        idx = 0;
        cursor = staticItems.items;
        while (cursor->id != 0) {
            obj = spawnSpritePos((u16)(idx + 0xFE02), cursor->id, (f32)cursor->x, (f32)cursor->y, cursor->unk12);
            setSpriteLayer(obj, 0x190);
            obj->unk150 = cursor->unkC;
            *(s8 *)&obj->unk150 = 0;
            idx++;
            cursor++;
        }
        cursor = gBonusItemTable;
        idx = 0;
        while (cursor->id != 0) {
            obj = spawnSpritePos((u16)(idx + 0xFE0B), cursor->id, (f32)cursor->x, (f32)cursor->y, cursor->unk12);
            setSpriteLayer(obj, 0x1F4);
            obj->unk150 = cursor->unkC;
            *(s8 *)&obj->unk150 = 0;
            obj->unk158 |= 0x20;
            idx++;
            cursor++;
        }
        gPlayerCursorIds[1] = 2;
        gPlayerCursorIds[2] = 3;
        gPlayerCursorIds[0] = 0;
        gPlayerCursorIds[3] = 5;
        applyToObjectsById(0xFE0B, clearSpriteDimmed);
        applyToObjectsById(0xFE0B, setSpriteDrawCommand);
        gPlayerCursorObjs[0] = spawnSpritePos(0xFE15, 0x1D00003E, 0.0f, 0.0f, 0);
        *(s8 *)&gPlayerCursorObjs[0]->unk150 = 0;
        placePlayerCursor(0);
        setSpriteLayer(gPlayerCursorObjs[0], 0x64);
        if (gNumPlayers.value >= 2) {
            applyToObjectsById(0xFE0D, clearSpriteDimmed);
            applyToObjectsById(0xFE0D, setSpriteDrawCommandPlayer2);
            gPlayerCursorObjs[1] = spawnSpritePos(0xFE16, 0x1D00003F, 0.0f, 0.0f, 0);
            *(s8 *)&gPlayerCursorObjs[1]->unk150 = 0;
            placePlayerCursor(1);
            setSpriteLayer(gPlayerCursorObjs[1], 0x64);
        }
        if (gNumPlayers.value >= 3) {
            applyToObjectsById(0xFE0E, clearSpriteDimmed);
            applyToObjectsById(0xFE0E, setSpriteDrawCommandPlayer3);
            gPlayerCursorObjs[2] = spawnSpritePos(0xFE17, 0x1D000040, 0.0f, 0.0f, 0);
            *(s8 *)&gPlayerCursorObjs[2]->unk150 = 0;
            placePlayerCursor(2);
            setSpriteLayer(gPlayerCursorObjs[2], 0x64);
        }
        if (gNumPlayers.value >= 4) {
            applyToObjectsById(0xFE10, clearSpriteDimmed);
            applyToObjectsById(0xFE10, setSpriteDrawCommandPlayer4);
            gPlayerCursorObjs[3] = spawnSpritePos(0xFE18, 0x1D000041, 0.0f, 0.0f, 0);
            *(s8 *)&gPlayerCursorObjs[3]->unk150 = 0;
            placePlayerCursor(3);
            setSpriteLayer(gPlayerCursorObjs[3], 0x64);
        }
        gMenuSelected = 0;
        gMenuItemIndex = 0;
        gMenuNextHandler = updatePlayerMenuSelection;
    }
}
