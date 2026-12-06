#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x68]; Vec3 pos; } Ent;
/* Returns 1 if the entity's box (position at its base in Y, half extents) overlaps the box at boxPos, else 0. */ s32 func_80004420(Ent *ent, f32 entHalfH, f32 entHalfW, f32 entHalfD, Vec3 *boxPos, f32 boxHalfH, f32 boxHalfW, f32 boxHalfD) {
    f32 entMinX = ent->pos.x - entHalfW;
    f32 entMaxX = ent->pos.x + entHalfW;
    f32 entMinY = ent->pos.y;
    f32 entMaxY = ent->pos.y + entHalfH;
    f32 entMinZ = ent->pos.z - entHalfD;
    f32 entMaxZ = ent->pos.z + entHalfD;
    f32 boxMinX = boxPos->x - boxHalfW;
    f32 boxMaxX = boxPos->x + boxHalfW;
    f32 boxMinY = boxPos->y - boxHalfH;
    f32 boxMaxY = boxPos->y + boxHalfH;
    f32 boxMinZ = boxPos->z - boxHalfD;
    f32 boxMaxZ = boxPos->z + boxHalfD;
    if ((!(boxMaxX < entMinX) & !(entMaxX < boxMinX)) && (!(boxMaxY < entMinY) & !(entMaxY < boxMinY)) && (!(boxMaxZ < entMinZ) & !(entMaxZ < boxMinZ))) {
        return 1;
    }
    return 0;
}

