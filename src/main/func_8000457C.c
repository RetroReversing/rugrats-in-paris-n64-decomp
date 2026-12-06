#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x68]; Vec3 pos; } Ent;

/* Returns 1 when the box around ent (half-extents halfWidth, halfHeight, halfDepth) overlaps the box of the same size centred at center, otherwise 0. */
s32 func_8000457C(Ent *ent, Vec3 *center, f32 halfHeight, f32 halfWidth, f32 halfDepth) {
    f32 otherMinX, otherMaxX, otherMinY, otherMaxY, otherMinZ, otherMaxZ;
    f32 minX, maxX, minY, maxY, minZ, maxZ;
    minX = ent->pos.x - halfWidth;
    maxX = ent->pos.x + halfWidth;
    minY = ent->pos.y - halfHeight;
    maxY = ent->pos.y + halfHeight;
    minZ = ent->pos.z - halfDepth;
    maxZ = ent->pos.z + halfDepth;
    otherMinX = center->x - halfWidth;
    otherMaxX = center->x + halfWidth;
    otherMinY = center->y - halfHeight;
    otherMaxY = center->y + halfHeight;
    otherMinZ = center->z - halfDepth;
    otherMaxZ = center->z + halfDepth;
    if ((!(otherMaxX < minX) & !(maxX < otherMinX)) && (!(otherMaxY < minY) & !(maxY < otherMinY)) && (!(otherMaxZ < minZ) & !(maxZ < otherMinZ))) {
        return 1;
    }
    return 0;
}

