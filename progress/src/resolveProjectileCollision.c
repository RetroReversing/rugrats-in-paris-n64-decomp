typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    u8 pad0[0x14];
    f32 mtx[4][4];
} EntityTransform;

typedef struct {
    u8 pad0[0x04];
    EntityTransform *transform; /* 0x04 */
    u8 pad8[0x60];
    Vec3 pos;                   /* 0x68 */
    u8 pad74[0x134];
    Vec3 localMax;              /* 0x1A8 */
    Vec3 localMin;              /* 0x1B4 */
    Vec3 worldAabb[2];          /* 0x1C0 */
} Entity;

void copyOrBuildMtx(s32, Vec3 *, void *);
void transformBoxAabb(Vec3 *, void *, Vec3 *, Vec3 *);
void transformAabbCorners(Entity *, u8);
void collectOverlapSlots(Entity *, s32);
void segmentHitsEntity(Entity *, s32 *, f32 *, f32 *, f32 *);

/* Updates an entity's local and world collision AABB for a vertical sweep of the given height, collects overlapping geometry, tests for a hit via segmentHitsEntity, and offsets entity->pos by hitOffset on impact. Returns 1 on hit, 0 otherwise. */ s32 resolveProjectileCollision(Entity *entity, f32 height) {
    f32 hitPoint[4];
    f32 hitInfo[4];
    f32 hitOffset[4];
    Vec3 corners[8];
    s32 hitFound;

    entity->localMax.x = 25.6f;
    entity->localMax.y = 25.6f;
    entity->localMax.z = 0.0f;
    entity->localMin.x = -25.6f;
    entity->localMin.y = -25.6f;
    entity->localMin.z = entity->pos.z - height;
    copyOrBuildMtx(0, &entity->pos, entity->transform->mtx);
    transformBoxAabb(&entity->localMax, entity->transform->mtx, entity->worldAabb, corners);
    transformAabbCorners(entity, 0);
    collectOverlapSlots(entity, 0);
    hitFound = 0;
    segmentHitsEntity(entity, &hitFound, hitInfo, hitPoint, hitOffset);
    if (hitFound != 0) {
        entity->pos.x += hitOffset[0];
        entity->pos.y += hitOffset[1];
        entity->pos.z += hitOffset[2];
        return 1;
    }
    return 0;
}
