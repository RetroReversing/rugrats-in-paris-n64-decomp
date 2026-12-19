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

s32 boxVisibleWithDepth(void *, void *, s32, void *);
void updateMirroredCoord(void *, void *);
extern s32 gSkippedObjCount;
extern s32 gCulledObjectCount;

/* Walks the active object list, moving each object with no owner, a skip flag, or no visible box onto freeList; gSkippedObjCount receives the running cull total. */ void func_800215D4(s32 **activeList, s32 **freeList) {
    s32 *obj;
    s32 **cursor;
    s32 visible;
    void *owner;

    cursor = activeList;
    if (*cursor != NULL) {
        do {
            obj = *cursor;
            owner = M2C_FIELD(obj, void **, 0x58);
            if ((owner == NULL) || (M2C_FIELD(obj, s32 *, 4) & 1) || (M2C_FIELD(owner, s32 *, 0) & 0x80000000)) {
                M2C_FIELD(obj, s32 *, 4) &= 0xFFFEFFFF;
                *cursor = M2C_FIELD(obj, s32 **, 0);
                M2C_FIELD(obj, s32 **, 0) = *freeList;
                *freeList = obj;
                gCulledObjectCount += 1;
                continue;
            }
            visible = boxVisibleWithDepth((s8 *)owner + 0x14, (s8 *)obj + 0x10, M2C_FIELD(owner, s32 *, 0x2C) + 0x14, (s8 *)obj + 0x18);
            updateMirroredCoord(obj, owner);
            if (!(visible & 0xFF)) {
                M2C_FIELD(obj, s32 *, 4) &= 0xFFFEFFFF;
                *cursor = M2C_FIELD(obj, s32 **, 0);
                M2C_FIELD(obj, s32 **, 0) = *freeList;
                *freeList = obj;
                gCulledObjectCount += 1;
                continue;
            }
            M2C_FIELD(obj, s32 *, 4) |= 0x10000;
            cursor = (s32 **)obj;
        } while (*cursor != NULL);
    }
    gSkippedObjCount = gCulledObjectCount;
}

