#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    void *fn;
    s32 size;
} PolyType;

typedef struct {
    u8 pad[0x30];
    u32 count;
    u8 pad2[8];
    u8 *polys;
} Mesh;

extern PolyType gDrawCmdTable[];

/* Walks a mesh's polygon records, advancing polyCursor by each record's size, and returns the index of the first record of wantedType that is not flagged in skipFlags, or -1. */ u32 func_8002D800(Mesh *mesh, s32 wantedType, u8 *skipFlags, u8 **polyCursor) {
    u32 index;

    *polyCursor = mesh->polys;
    for (index = 0; index < mesh->count; index++) {
        s32 polyFlags = *(s32 *)*polyCursor;
        PolyType *cmdType = &gDrawCmdTable[polyFlags & 7];
        if (skipFlags[index] == 0 && (polyFlags & 6) == wantedType) {
            return index;
        }
        *polyCursor += cmdType->size;
    }
    return -1U;
}

