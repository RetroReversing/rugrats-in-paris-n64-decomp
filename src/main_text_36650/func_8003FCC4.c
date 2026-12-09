#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to popAndUnloadSceneGroup in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B544 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to popAndUnloadSceneGroup in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

s32 releaseCountedEntry();
s32 releaseSceneGroupRef();
s32 releaseSortedEntry();
s32 releaseResourceById();
s32 removeWorkerEntry();
s32 releaseEntryRef();
extern u8 gAudioReady;
extern s16 gSceneGroupCount;
extern char gSceneGroupStack[];

/* A scene group record: offsets to five ID lists (each 0xFFFF-terminated) plus a flag and an argument for removeWorkerEntry. */
typedef struct { unsigned char pad_0[4]; unsigned short argument; unsigned short flag; int listOffsetA; int listOffsetB; int listOffsetC; int listOffsetD; int listOffsetE; } SceneGroupRecord;

/* Pops the newest scene group and unloads its ID lists; returns 1 if the group also needs its final unload call, else 0. */
/* Pops the newest scene group and unloads its ID lists; returns 1 if the group also needs its final unload call, else 0. */ s32 func_8003FCC4(void) {
    s16 topIndex;
    s32 needsFinalUnload;
    u16 *listB;
    char *cursorA;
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
    void *listA;
    void *groupC;
    void *groupD;
    void *groupE;
    void *groupB;

    if ((gAudioReady != 0) && (gSceneGroupCount != 0)) {
        topIndex = gSceneGroupCount - 1;
        group = *((s32 *)((s8 *)gSceneGroupStack + ((s32) (topIndex << 0x10) >> 0xE)));
        gSceneGroupCount = topIndex;
        listA = (void *)(((SceneGroupRecord*)group)->listOffsetA); listA = (void *)((char *)listA + (s32)(group));
        listA = (char *)listA + 8;
        cursorA = listA;
        while ((idA = *(u16 *)cursorA) != 0xFFFF) {
            cursorA += 2;
            releaseEntryRef(idA);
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
                releaseResourceById(idB);
            } while ((u32) cursorB >= (u32) listB);
        }
        groupC = (void *)(((SceneGroupRecord*)group)->listOffsetC); groupC = (void *)((char *)groupC + (s32)(group));
        groupC = (char *)groupC + 8;
        cursorC = groupC;
        while ((idC = *(u16 *)cursorC) != 0xFFFF) {
            cursorC += 2;
            releaseSortedEntry(idC);
        }
        groupD = (void *) ((((SceneGroupRecord*)group)->listOffsetD) + (s32) group);
        groupD = (char *)groupD + 8;
        cursorD = groupD;
        while ((idD = *(u16 *)cursorD) != 0xFFFF) {
            cursorD += 2;
            releaseCountedEntry(idD);
        }
        groupE = (void *) ((((SceneGroupRecord*)group)->listOffsetE) + (s32) group);
        groupE = (char *)groupE + 8;
        cursorE = groupE;
        while ((idE = *(u16 *)cursorE) != 0xFFFF) {
            cursorE += 2;
            releaseSceneGroupRef(idE);
        }
        needsFinalUnload = 1;
        if (((SceneGroupRecord*)group)->flag == 1) {
            removeWorkerEntry(((SceneGroupRecord*)group)->argument);
            return 1;
        }
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return needsFinalUnload;
    }
    needsFinalUnload = 0;
    return needsFinalUnload;
}
