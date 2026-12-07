#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    u16 kind;
    u16 pad;
    u16 vert;
} Face;

typedef struct {
    u8 pad[0x30];
    u32 count;
    u8 pad2[4];
    Vec3 *verts;
    Face *faces;
    Vec3 *norms;
} Mesh;

typedef struct {
    Vec3 *verts;
    s32 count;
    Mesh *mesh;
    Vec3 delta;
    Face *face;
    u32 index;
    u32 flags;
    s32 hit;
    s32 hit_count;
    Vec3 pos;
    Vec3 point;
    Vec3 norm;
} Query;

u8 intersectSegmentPlane(Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
u8 pointInPolygon(Face *, Vec3 *, Vec3 *, Vec3 *);
f32 vec3Length(Vec3 *);
Face *getRecordByKind(Face *);

u8 func_80017C20(Query *query) {
    Vec3 *segPts;
    Vec3 *queryPos;
    s32 segCount;
    Vec3 *meshVerts;
    Mesh *mesh;
    Vec3 hitPos;
    Vec3 seg[2];
    f32 bestDist = 0.0f;
    f32 hitDist;
    Face *face;
    Vec3 *faceNormal;
    u32 faceIndex;
    u32 startIndex;
    u32 queryFlags;
    s32 faceKind;
    s32 hitBits;
    s32 i;

    segCount = query->count;
    if (segCount < 2) {
        return 0;
    }
    mesh = query->mesh;
    meshVerts = mesh->verts;
    if (query->face == NULL) {
        face = mesh->faces;
        faceNormal = mesh->norms;
        startIndex = 0;
    } else {
        face = getRecordByKind(query->face);
        startIndex = ++query->index;
        faceNormal = &mesh->norms[startIndex];
    }
    queryFlags = query->flags;
    segPts = query->verts;
    queryPos = &query->pos;
    for (faceIndex = startIndex; faceIndex < mesh->count; faceIndex++, faceNormal++, face = getRecordByKind(face)) {
        faceKind = face->kind & 0x1F;
        hitBits = 0;
        if (queryFlags & 0xF0) {
            hitBits = (((queryFlags >> 6) & 1) & (faceKind == 4)) << 6;
            if (((queryFlags >> 4) & 1) & (faceKind == 1)) {
                hitBits |= 0x10;
            }
            if (hitBits == 0) {
                continue;
            }
        }
        if ((queryFlags & 0x800) && faceNormal->x * query->delta.x + faceNormal->y * query->delta.y + faceNormal->z * query->delta.z > 0.0f) {
            continue;
        }
        if (queryFlags & 0x100) {
            seg[1] = segPts[segCount - 1];
        }
        for (i = 0; i < segCount; i++) {
            if (queryFlags & 0x100) {
                seg[0] = seg[1];
                seg[1] = segPts[i];
            } else {
                seg[0] = segPts[i];
                seg[1] = segPts[i + 1];
                i++;
            }
            if (intersectSegmentPlane(seg, faceNormal, &meshVerts[face->vert], queryPos, &hitPos)
                && pointInPolygon(face, meshVerts, queryPos, faceNormal)) {
                hitDist = vec3Length(&hitPos);
                if (!(hitDist < bestDist)) {
                    bestDist = hitDist;
                    if (faceNormal->x != 0.0f) {
                        hitBits |= 1;
                    }
                    if (faceNormal->y != 0.0f) {
                        hitBits |= 2;
                    }
                    if (faceNormal->z != 0.0f) {
                        hitBits |= 4;
                    }
                    query->hit = hitBits;
                    query->face = face;
                    query->index = faceIndex;
                    query->norm = *faceNormal;
                    query->point = hitPos;
                }
            }
        }
        if (hitBits & 7) {
            return 1;
        }
    }
    query->hit = 0;
    query->face = NULL;
    return 0;
}
