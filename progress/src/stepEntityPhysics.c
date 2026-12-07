typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    Vec3 min;
    Vec3 max;
} Aabb;

typedef struct {
    Vec3 *verts;
    u32 count;
    s32 mesh;
    Vec3 delta;
    s32 unk18;
    s32 unk1C;
    s32 flags;
    s32 hit;
    s32 hit_count;
    Vec3 pos;
    Vec3 norm;
    Vec3 unk44;
    Vec3 sum_norm;
    s32 unk5C;
} Query;

typedef struct {
    u8 pad0[4];
    s32 obj;
    u8 pad8[0x60];
    Vec3 pos;
    u8 pad74[0x2C];
    Vec3 vel;
    u8 padAC[0xD4];
    f32 speed;
    u8 pad184[0x24];
    Aabb localAabb;
    Aabb worldAabb;
    u8 pad1D8[0x18];
    s32 unk1F0;
} Entity;

void collectOverlapSlots(void *, s32);
void clearTrackUnk14(void *);
void spawnObjSlotAlt3(void *, f32, s32);
void scaleObjectAxes(void *);
void copyOrBuildMtx(s32, void *, void *);
f32 vec3Length(void *);
void sweepEntityAgainstSectors(void *, Query *);
void applyEntityTracks(void *);
void integrateObjMotion(void *);
u8 func_80122494(void);

extern Query gSweepQuery;
extern struct {
    u8 pad0[7];
    u8 unk7;
    u8 pad8[0x20];
    s32 unk28;
} D_801254DC;

/* Per-frame physics step for one entity: moves it, sweeps it against the world, and pushes it out of walls and floors while reflecting its velocity. */ void stepEntityPhysics(Entity *entity) {
    Query contactQuery;
    Vec3 negVel;
    f32 dot;

    if (!func_80122494() && D_801254DC.unk7 == 0) {
        spawnObjSlotAlt3(entity, -2508.8f, 0);
        applyEntityTracks(entity);
        integrateObjMotion(entity);
        scaleObjectAxes(entity);
        clearTrackUnk14(entity);
        copyOrBuildMtx(0, &entity->pos, (void *)(entity->obj + 0x14));
        entity->worldAabb.min.x = entity->localAabb.min.x + entity->pos.x;
        entity->worldAabb.max.x = entity->localAabb.max.x + entity->pos.x;
        entity->worldAabb.min.y = entity->localAabb.min.y + entity->pos.y;
        entity->worldAabb.max.y = entity->localAabb.max.y + entity->pos.y;
        entity->worldAabb.min.z = entity->localAabb.min.z + entity->pos.z;
        entity->worldAabb.max.z = entity->localAabb.max.z + entity->pos.z;
        collectOverlapSlots(entity, 0);
        gSweepQuery.flags = 0x10;
        sweepEntityAgainstSectors(entity, &gSweepQuery);
        if (gSweepQuery.hit != 0) {
            if (gSweepQuery.mesh != D_801254DC.unk28) {
                entity->pos.x += gSweepQuery.norm.x;
                entity->pos.y += gSweepQuery.norm.y;
                entity->pos.z += gSweepQuery.norm.z;
                if (entity->vel.y < 0.0f) {
                    entity->vel.x += -entity->vel.y * gSweepQuery.unk44.x;
                    entity->vel.y += -entity->vel.y * gSweepQuery.unk44.y;
                    entity->vel.z += -entity->vel.y * gSweepQuery.unk44.z;
                }
                dot = (entity->vel.x * gSweepQuery.unk44.x) + (entity->vel.y * gSweepQuery.unk44.y) + (entity->vel.z * gSweepQuery.unk44.z);
                if (dot < 0.0f) {
                    negVel.x = -entity->vel.x;
                    negVel.y = -entity->vel.y;
                    negVel.z = -entity->vel.z;
                    dot = (negVel.x * gSweepQuery.unk44.x) + (negVel.y * gSweepQuery.unk44.y) + (negVel.z * gSweepQuery.unk44.z);
                    entity->vel.x += dot * gSweepQuery.unk44.x;
                    entity->vel.y += dot * gSweepQuery.unk44.y;
                    entity->vel.z += dot * gSweepQuery.unk44.z;
                }
                copyOrBuildMtx(0, &entity->pos, (void *)(entity->obj + 0x14));
            }
        }
        contactQuery.flags = 0x40;
        sweepEntityAgainstSectors(entity, &contactQuery);
        if (contactQuery.hit != 0) {
            entity->pos.x += contactQuery.norm.x;
            entity->pos.y += contactQuery.norm.y;
            entity->pos.z += contactQuery.norm.z;
            if ((entity->vel.x * contactQuery.unk44.x) + (entity->vel.y * contactQuery.unk44.y) + (entity->vel.z * contactQuery.unk44.z) < 0.0f) {
                negVel.x = -entity->vel.x;
                negVel.y = -entity->vel.y;
                negVel.z = -entity->vel.z;
                dot = (negVel.x * contactQuery.unk44.x) + (negVel.y * contactQuery.unk44.y) + (negVel.z * contactQuery.unk44.z);
                dot *= 2.0f;
                entity->vel.x += dot * contactQuery.unk44.x;
                entity->vel.y += dot * contactQuery.unk44.y;
                entity->vel.z += dot * contactQuery.unk44.z;
                copyOrBuildMtx(0, &entity->pos, (void *)(entity->obj + 0x14));
            }
        } else {
            if (entity->unk1F0 > 0) {
                entity->unk1F0--;
            }
        }
        entity->speed = vec3Length(&entity->vel);
    }
}
