#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to popAndUnloadSceneGroup in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B544 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003FCC4 in TWINE (local match library) (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80044084();
s32 func_80044344();
s32 func_800445F4();
s32 func_80044A0C();
s32 func_80044D04();
s32 func_8004500C();
extern u8 D_80060E50;
extern s16 D_80072EC0;
extern char D_80072EC4[];

/* A scene group record: offsets to five ID lists (each 0xFFFF-terminated) plus a flag and an argument for func_80044D04. */
typedef struct { unsigned char pad_0[4]; unsigned short argument; unsigned short flag; int listOffsetA; int listOffsetB; int listOffsetC; int listOffsetD; int listOffsetE; } SceneGroupRecord;

/* Pops the newest scene group and unloads its ID lists; returns 1 if the group also needs its final unload call, else 0. */
s32 func_8003FCC4(void) {
    s16 stackTop;
    s32 result;
    u16 *listB;
    char *cursor;
    char *cursorB;
    char *cursorC;
    char *cursorD;
    char *cursorE;
    u16 idB;
    u16 idA;
    u16 idC;
    u16 idD;
    u16 idE;
    void *group;
    void *groupEnd;
    void *groupC;
    void *groupD;
    void *groupE;
    void *groupB;

    if ((D_80060E50 != 0) && (D_80072EC0 != 0)) {
        stackTop = D_80072EC0 - 1;
        group = *((s32 *)((s8 *)D_80072EC4 + ((s32) (stackTop << 0x10) >> 0xE)));
        D_80072EC0 = stackTop;
        groupEnd = (void *)(((SceneGroupRecord*)group)->listOffsetA); groupEnd = (void *)((char *)groupEnd + (s32)(group));
        groupEnd = (char *)groupEnd + 8;
        cursor = groupEnd;
        while ((idA = *(u16 *)cursor) != 0xFFFF) {
            cursor += 2;
            func_8004500C(idA);
        }
        groupB = (void *) ((((SceneGroupRecord*)group)->listOffsetB) + (s32) group);
        listB = groupB;
        listB += 4;
        cursorB = listB;
        while (*(u16 *)cursorB != 0xFFFF) {
            cursorB += 2;
        }
        cursorB = cursorB - 2;
        if ((u32) cursorB >= (u32) listB) {
            do {
                idB = *(u16 *)cursorB;
                cursorB -= 2;
                func_80044A0C(idB);
            } while ((u32) cursorB >= (u32) listB);
        }
        groupC = (void *)(((SceneGroupRecord*)group)->listOffsetC); groupC = (void *)((char *)groupC + (s32)(group));
        groupC = (char *)groupC + 8;
        cursorC = groupC;
        while ((idC = *(u16 *)cursorC) != 0xFFFF) {
            cursorC += 2;
            func_800445F4(idC);
        }
        groupD = (void *) ((((SceneGroupRecord*)group)->listOffsetD) + (s32) group);
        groupD = (char *)groupD + 8;
        cursorD = groupD;
        while ((idD = *(u16 *)cursorD) != 0xFFFF) {
            cursorD += 2;
            func_80044084(idD);
        }
        groupE = (void *) ((((SceneGroupRecord*)group)->listOffsetE) + (s32) group);
        groupE = (char *)groupE + 8;
        cursorE = groupE;
        while ((idE = *(u16 *)cursorE) != 0xFFFF) {
            cursorE += 2;
            func_80044344(idE);
        }
        result = 1;
        if (((SceneGroupRecord*)group)->flag == 1) {
            func_80044D04(((SceneGroupRecord*)group)->argument);
            return 1;
        }
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return result;
    }
    result = 0;
    return result;
}
