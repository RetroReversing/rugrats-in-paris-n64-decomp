#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    Vec3f a;
    Vec3f b;
} Seg;

typedef struct {
    u16 flags;
    u16 pad2;
    u16 v0;
} Poly;

typedef struct {
    u8 pad0[0x30];
    u32 numPolys;
    u32 pad34;
    Vec3f *verts;
    Poly *polys;
    Vec3f *normals;
} Mesh;

s32 intersectSegmentPlane(Seg *seg, Vec3f *planeNormal, Vec3f *planePoint, Vec3f *hitPoint, Vec3f *penetration);
s32 pointInPolygon(Poly *poly, Vec3f *verts, Vec3f *pt, Vec3f *faceNormal);
Poly *getRecordByKind(Poly *poly);

/* Tests a polyline through verts against each mesh polygon that passes the flag filter, and reports the first hit with its polygon, normal and hit flags. */ s32 func_800178AC(Vec3f *verts, s32 numVerts, void *meshArg, u32 flags, s32 *outFlags, Vec3f *hitPos, Poly **outPoly, Vec3f *outNormal, Vec3f *penetration) {
    Vec3f moveDir;
    Seg seg;
    Vec3f *meshVerts;
    Mesh *mesh = meshArg;
    Vec3f *normal;
    Poly *poly;
    u32 polyIdx;
    s32 segIdx;
    s32 hitFlags;

    if (numVerts < 2) {
        return 0;
    }

    normal = mesh->normals;
    poly = mesh->polys;
    meshVerts = mesh->verts;

    if (flags & 0x800) {
        moveDir = *hitPos;
    }

    for (polyIdx = 0; polyIdx < mesh->numPolys; polyIdx++, normal++, poly = getRecordByKind(poly)) {
        s32 kind = poly->flags & 0x1F;

        if (flags & 0xF0) {
            hitFlags = 0;
            if ((flags & 0x40) && (kind == 4)) {
                hitFlags |= 0x40;
            }
            if ((flags & 0x10) && (kind == 1)) {
                hitFlags |= 0x10;
            }
        } else {
            hitFlags = 1;
        }

        if (hitFlags != 0) {
            if (!(flags & 0x800) || !(normal->x * moveDir.x + normal->y * moveDir.y + normal->z * moveDir.z > 0.0f)) {
                if (flags & 0x100) {
                    seg.b = verts[numVerts - 1];
                }
                for (segIdx = 0; segIdx < numVerts; segIdx++) {
                    if (flags & 0x100) {
                        seg.a = seg.b;
                        seg.b = verts[segIdx];
                    } else {
                        seg.a = verts[segIdx];
                        seg.b = verts[segIdx + 1];
                        segIdx++;
                    }
                    if ((intersectSegmentPlane(&seg, normal, &meshVerts[poly->v0], hitPos, penetration) & 0xFF) &&
                        (pointInPolygon(poly, meshVerts, hitPos, normal) & 0xFF)) {
                        if (normal->x != 0.0f) {
                            hitFlags |= 1;
                        }
                        if (normal->y != 0.0f) {
                            hitFlags |= 2;
                        }
                        if (normal->z != 0.0f) {
                            hitFlags |= 4;
                        }
                        *outFlags = hitFlags;
                        *outPoly = poly;
                        outNormal->x = normal->x;
                        outNormal->y = normal->y;
                        outNormal->z = normal->z;
                        return 1;
                    }
                }
            }
        }
    }

    *outFlags = 0;
    *outPoly = NULL;
    return 0;
}

