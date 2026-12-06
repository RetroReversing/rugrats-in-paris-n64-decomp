#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x118];
    f32 x;
    f32 y;
    u8 pad2[0x38];
    u16 flags;
} Obj;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Entry;
extern s16 gPlayerCursorIds[];
extern Obj *gPlayerCursorObjs[];
extern Entry gCursorPosTable[];

/* Moves a player's cursor object to its home position from gCursorPosTable (offset by 3 units) and sets its 0x300 display flags. */ void func_8001364C(s16 player) {
    u8 pad[8];
    s32 posIndex = gPlayerCursorIds[player];
    f32 x = (f32)gCursorPosTable[posIndex].unk0 + 3.0f;
    f32 y = (f32)gCursorPosTable[posIndex].unk4 + 3.0f;
    gPlayerCursorObjs[player]->x = x;
    gPlayerCursorObjs[player]->y = y;
    gPlayerCursorObjs[player]->flags |= 0x300;
}

