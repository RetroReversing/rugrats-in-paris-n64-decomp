typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

void transformAabbCorners(void *, u8);
void collectOverlapSlots(void *, s32);
void clearTrackUnk14(s32);
void addOwnerSlotEntry(void *, f32, f32, s32);
void integrateObjMotion(void *);
void scaleObjectAxes(void *);
void copyOrBuildMtx(s32, void *, void *);
u32 packNibblePair(s32, s32);
s32 getAssetSubItem(s32, s32);
s32 initTrackSet(s32, void *, s32);
f64 libmAcos(f64);
s32 setSfxVolumeByDistance(s32, void *, f32, f32);
void transformBoxAabb(void *, void *, void *, Vec3 *);
void segmentHitsEntity(void *, s32 *, Vec3 *, Vec3 *, Vec3 *);
void applyEntityTracks(void *);

typedef struct {
    char pad0[0x10];
    s16 *m10;
    char m14[0x40];
} SubRec;

typedef struct {
    char pad0[0x4];
    SubRec *m4;
    char pad8[0x1C];
    s32 m24;
    char pad28[0x40];
    f32 m68;
    f32 m6C;
    f32 m70;
    char pad74[0x2C];
    f32 mA0;
    char padA4[0x4];
    f32 mA8;
    char padAC[0xD4];
    f32 m180;
    f32 m184;
    char pad188[0x60];
    s32 m1E8;
} Rec_func_80123634_arg0;

typedef struct {
    char pad0[0xC];
    s32 mC;
    char pad10[0x4];
    s32 m14;
} Rec_func_80123634_arg1;

/* Bounces an actor off the surface it hit this frame: reflects its velocity, plays the matching bump sound, and pushes it clear. */ void bounceActorOnHit(Rec_func_80123634_arg0 *actor, Rec_func_80123634_arg1 *ctrl) {
    Vec3 hitPoint;
    Vec3 pushOut;
    Vec3 corners[8];
    Vec3 normal;
    s32 hitFound;
    f32 normalDot;
    f32 normalSpeed;
    f32 bounceSpeed;
    f32 bounceAngle;
    u8 isSideHit;

    hitFound = 0;
    applyEntityTracks(actor);
    integrateObjMotion(actor);
    scaleObjectAxes(actor);
    clearTrackUnk14((s32) actor);
    copyOrBuildMtx(0, &actor->m68, actor->m4->m14);
    transformAabbCorners(actor, 0U);
    transformBoxAabb((u8 *) actor + 0x1A8, actor->m4->m14, (u8 *) actor + 0x1C0, corners);
    collectOverlapSlots(actor, 0);
    segmentHitsEntity(actor, &hitFound, &hitPoint, &normal, &pushOut);
    if (hitFound != 0) {
        if (ctrl->m14 == 2) {
            if (actor->m1E8 > 0) {
                ctrl->m14 = 0;
            } else {
                ctrl->m14 = 3;
            }
        }
        normalDot = (actor->mA0 * normal.x) + (actor->mA8 * normal.z);
        isSideHit = 0;
        if (normalDot < 0.0f) {
            normalSpeed = actor->m180;
            normalDot = normalDot / normalSpeed;
            bounceSpeed = -normalDot * normalSpeed;
            *actor->m4->m10 = 0;
            bounceSpeed *= 1.75f;
            if (normalDot <= -0.707f) {
                initTrackSet(getAssetSubItem(packNibblePair(actor->m24, 7), 0x70001), actor->m4->m10, 0);
                setSfxVolumeByDistance(0x2D, &actor->m68, 256.0f, 5120.0f);
            } else if (normalDot >= 0.707f) {
                initTrackSet(getAssetSubItem(packNibblePair(actor->m24, 7), 0x70000), actor->m4->m10, 0);
                setSfxVolumeByDistance(0x2D, &actor->m68, 256.0f, 5120.0f);
            } else {
                isSideHit = 1;
                setSfxVolumeByDistance(0x2F, &actor->m68, 256.0f, 5120.0f);
            }
            bounceAngle = (f32) libmAcos((f64) normalDot);
            if (((actor->mA0 * normal.z) - (normal.x * actor->mA8)) < 0.0f) {
                bounceAngle = bounceAngle + actor->m184;
                if (isSideHit) {
                    initTrackSet(getAssetSubItem(packNibblePair(actor->m24, 7), 0x70003), actor->m4->m10, 0);
                }
            } else {
                bounceAngle = actor->m184 - bounceAngle;
                if (isSideHit) {
                    initTrackSet(getAssetSubItem(packNibblePair(actor->m24, 7), 0x70002), actor->m4->m10, 0);
                }
            }
            addOwnerSlotEntry(actor, bounceSpeed, bounceAngle, 1);
            actor->m68 += pushOut.x;
            actor->m6C += pushOut.y;
            actor->m70 += pushOut.z;
            copyOrBuildMtx(0, &actor->m68, actor->m4->m14);
            transformAabbCorners(actor, 0U);
            transformBoxAabb((u8 *) actor + 0x1A8, actor->m4->m14, (u8 *) actor + 0x1C0, corners);
            ctrl->mC = 0x13;
        }
    }
}
