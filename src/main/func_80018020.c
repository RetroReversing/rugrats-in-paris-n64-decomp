#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;

f32 sinRad(f32);
f32 cosRad(f32);
f64 libmAcos(f64);
s32 segmentIntersectXZ(void *, void *, void *);
s32 segmentHitsMesh(void *, s32, void *, s32, void *, void *, void *, void *, void *);
void addPolarOffsetXZ(f32, s32, void *, void *);
void normalizeVec3InPlace(void *);

/* Probes a polygon's edges against a wall segment; if one is hit and the wall is aligned with the probe's heading, writes the wall alignment cosine to alignment and returns 1. */ s32 func_80018020(f32 yaw, s32 *edgeFlags, u8 *surface, Vec3f *wallEnds, Vec3f *pos, f32 *alignment) {
    Vec3f edge[2];
    Vec3f probe[2];
    Vec3f hitPos;
    u32 pad64;
    Vec3f hitA;
    u32 pad74;
    Vec3f crossPoint;
    u32 pad84;
    Vec3f hitB;
    u32 pad94;
    Vec3f toStart;
    u32 padA4;
    Vec3f toEnd;
    u32 padB4;
    s32 hitFlags;
    s32 spBC;
    Vec3f *vertices;
    u16 *vertIndices;
    s32 vertCount;
    s32 i;
    f32 dot;

    vertices = *(Vec3f **)(surface + 0x38);
    *alignment = 0.0f;
    vertCount = 3;
    if (!(*edgeFlags & 1)) {
        vertCount = 4;
    }
    vertIndices = (u16 *)(edgeFlags + 1);
    edge[1].x = vertices[vertIndices[vertCount - 1]].x;
    edge[1].y = vertices[vertIndices[vertCount - 1]].y;
    edge[1].z = vertices[vertIndices[vertCount - 1]].z;
    for (i = 0; i < vertCount; i++) {
        edge[0] = edge[1];
        edge[1].x = vertices[vertIndices[i]].x;
        edge[1].y = vertices[vertIndices[i]].y;
        edge[1].z = vertices[vertIndices[i]].z;
        if (!(segmentIntersectXZ(wallEnds, edge, &crossPoint) & 0xFF)) {
            continue;
        }
        toStart.x = crossPoint.x;
        toStart.y = pos->y;
        toStart.z = crossPoint.z;
        addPolarOffsetXZ(yaw, 7, &toStart, &probe[0]);
        probe[0].y = edge[0].y;
        probe[1] = probe[0];
        probe[0].y += 120.0f;
        probe[1].y -= 120.0f;
        if (!(segmentHitsMesh(probe, 2, surface, 0x210, &hitFlags, pos, &spBC, &hitA, &hitB) & 0xFF)) {
            continue;
        }
        if (hitFlags & 2) {
            toStart.y = 0.0f;
            toEnd.y = 0.0f;
            probe[0].x = edge[0].x - wallEnds[0].x;
            probe[0].z = edge[0].z - wallEnds[0].z;
            probe[1].x = edge[1].x - wallEnds[1].x;
            probe[1].z = edge[1].z - wallEnds[1].z;
            dot = sinRad(yaw) * probe[0].x;
            dot -= cosRad(yaw) * probe[0].z;
            toStart.x = dot;
            dot = sinRad(yaw) * probe[1].x;
            dot -= cosRad(yaw) * probe[1].z;
            toEnd.x = dot;
            if (toEnd.x < toStart.x) {
                toEnd.x = edge[0].x - hitPos.x;
                toEnd.z = edge[0].z - hitPos.z;
            } else {
                toEnd.x = edge[1].x - hitPos.x;
                toEnd.z = edge[1].z - hitPos.z;
            }
            toStart.x = wallEnds[0].x - hitPos.x;
            toStart.z = wallEnds[0].z - hitPos.z;
            normalizeVec3InPlace(&toStart);
            normalizeVec3InPlace(&toEnd);
            *alignment = (toStart.x * toEnd.x) + (toStart.z * toEnd.z);
            *alignment = (f32)libmAcos((f64)*alignment);
            return 1;
        }
    }
    return 0;
}

