typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

void transformAabbCorners(void *, u8);
void collectOverlapSlots(void *, s32);
void copyOrBuildMtx(s32, void *, void *);
void transformBoxAabb(void *, s32, void *, void *);
void segmentHitsEntity(void *, s32 *, void *, void *, f32 *);

/* Once per fall, sweeps a footprint box down from the actor's z and, if it hits a surface, snaps the actor onto it and sets its landed flag; returns 1 on landing. */ s32 tryLandOnSurface(void *actor, f32 dropDist) {
    s32 hitId;
    Vec3 segmentEnd;
    Vec3 hitPoint;
    f32 hitOffset[3];
    Vec3 boxCorners[8];
    s32 landed;

    if (*(s32 *)((s8 *)actor + 0x28) != 0) {
        landed = 0;
    } else {
        *(s32 *)((s8 *)actor + 0x1B0) = 0;
        *(f32 *)((s8 *)actor + 0x1A8) = 25.6f;
        *(f32 *)((s8 *)actor + 0x1AC) = 25.6f;
        *(f32 *)((s8 *)actor + 0x1B4) = -25.6f;
        *(f32 *)((s8 *)actor + 0x1B8) = -25.6f;
        *(f32 *)((s8 *)actor + 0x1BC) = *(f32 *)((s8 *)actor + 0x70) - dropDist;
        copyOrBuildMtx(0, (s8 *)actor + 0x68, (void *)(*(s32 *)((s8 *)actor + 4) + 0x14));
        transformBoxAabb((s8 *)actor + 0x1A8, *(s32 *)((s8 *)actor + 4) + 0x14, (s8 *)actor + 0x1C0, boxCorners);
        transformAabbCorners(actor, 0U);
        collectOverlapSlots(actor, 0);
        hitId = 0;
        segmentHitsEntity(actor, &hitId, &hitPoint, &segmentEnd, hitOffset);
        if (hitId == 0) {
            return 0;
        }
        *(s32 *)((s8 *)actor + 0x28) = 1;
        *(f32 *)((s8 *)actor + 0x68) += hitOffset[0];
        *(f32 *)((s8 *)actor + 0x6C) += hitOffset[1];
        *(f32 *)((s8 *)actor + 0x70) += hitOffset[2];
        landed = 1;
    }
    return landed;
}
