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

u8 findMeshFaceHit(Query *q) {
    Vec3 *pts;
    Vec3 *pos;
    s32 count;
    Vec3 *verts;
    Mesh *mesh;
    Vec3 hit;
    Vec3 seg[2];
    f32 best = 0.0f;
    f32 dist;
    Face *face;
    Vec3 *norm;
    u32 index;
    u32 start;
    u32 flags;
    s32 kind;
    s32 hitflags;
    s32 i;

    count = q->count;
    if (count < 2) {
        return 0;
    }
    mesh = q->mesh;
    verts = mesh->verts;
    if (q->face == NULL) {
        face = mesh->faces;
        norm = mesh->norms;
        start = 0;
    } else {
        face = getRecordByKind(q->face);
        start = ++q->index;
        norm = &mesh->norms[start];
    }
    flags = q->flags;
    pts = q->verts;
    pos = &q->pos;
    for (index = start; index < mesh->count; index++, norm++, face = getRecordByKind(face)) {
        kind = face->kind & 0x1F;
        hitflags = 0;
        if (flags & 0xF0) {
            hitflags = (((flags >> 6) & 1) & (kind == 4)) << 6;
            if (((flags >> 4) & 1) & (kind == 1)) {
                hitflags |= 0x10;
            }
            if (hitflags == 0) {
                continue;
            }
        }
        if ((flags & 0x800) && norm->x * q->delta.x + norm->y * q->delta.y + norm->z * q->delta.z > 0.0f) {
            continue;
        }
        if (flags & 0x100) {
            seg[1] = pts[count - 1];
        }
        for (i = 0; i < count; i++) {
            if (flags & 0x100) {
                seg[0] = seg[1];
                seg[1] = pts[i];
            } else {
                seg[0] = pts[i];
                seg[1] = pts[i + 1];
                i++;
            }
            if (intersectSegmentPlane(seg, norm, &verts[face->vert], pos, &hit)
                && pointInPolygon(face, verts, pos, norm)) {
                dist = vec3Length(&hit);
                if (!(dist < best)) {
                    best = dist;
                    if (norm->x != 0.0f) {
                        hitflags |= 1;
                    }
                    if (norm->y != 0.0f) {
                        hitflags |= 2;
                    }
                    if (norm->z != 0.0f) {
                        hitflags |= 4;
                    }
                    q->hit = hitflags;
                    q->face = face;
                    q->index = index;
                    q->norm = *norm;
                    q->point = hit;
                }
            }
        }
        if (hitflags & 7) {
            return 1;
        }
    }
    q->hit = 0;
    q->face = NULL;
    return 0;
}
