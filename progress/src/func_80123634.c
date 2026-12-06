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

void func_80123634(Rec_func_80123634_arg0 *arg0, Rec_func_80123634_arg1 *arg1) {
    Vec3 hitPos;
    Vec3 push;
    Vec3 corners[8];
    Vec3 normal;
    s32 hitFlag;
    f32 dot;
    f32 speed;
    f32 bounce;
    f32 ang;
    u8 sideHit;

    hitFlag = 0;
    applyEntityTracks(arg0);
    integrateObjMotion(arg0);
    scaleObjectAxes(arg0);
    clearTrackUnk14((s32) arg0);
    copyOrBuildMtx(0, &arg0->m68, arg0->m4->m14);
    transformAabbCorners(arg0, 0U);
    transformBoxAabb((u8 *) arg0 + 0x1A8, arg0->m4->m14, (u8 *) arg0 + 0x1C0, corners);
    collectOverlapSlots(arg0, 0);
    segmentHitsEntity(arg0, &hitFlag, &hitPos, &normal, &push);
    if (hitFlag != 0) {
        if (arg1->m14 == 2) {
            if (arg0->m1E8 > 0) {
                arg1->m14 = 0;
            } else {
                arg1->m14 = 3;
            }
        }
        dot = (arg0->mA0 * normal.x) + (arg0->mA8 * normal.z);
        sideHit = 0;
        if (dot < 0.0f) {
            speed = arg0->m180;
            dot = dot / speed;
            bounce = -dot * speed;
            *arg0->m4->m10 = 0;
            bounce *= 1.75f;
            if (dot <= -0.707f) {
                initTrackSet(getAssetSubItem(packNibblePair(arg0->m24, 7), 0x70001), arg0->m4->m10, 0);
                setSfxVolumeByDistance(0x2D, &arg0->m68, 256.0f, 5120.0f);
            } else if (dot >= 0.707f) {
                initTrackSet(getAssetSubItem(packNibblePair(arg0->m24, 7), 0x70000), arg0->m4->m10, 0);
                setSfxVolumeByDistance(0x2D, &arg0->m68, 256.0f, 5120.0f);
            } else {
                sideHit = 1;
                setSfxVolumeByDistance(0x2F, &arg0->m68, 256.0f, 5120.0f);
            }
            ang = (f32) libmAcos((f64) dot);
            if (((arg0->mA0 * normal.z) - (normal.x * arg0->mA8)) < 0.0f) {
                ang = ang + arg0->m184;
                if (sideHit) {
                    initTrackSet(getAssetSubItem(packNibblePair(arg0->m24, 7), 0x70003), arg0->m4->m10, 0);
                }
            } else {
                ang = arg0->m184 - ang;
                if (sideHit) {
                    initTrackSet(getAssetSubItem(packNibblePair(arg0->m24, 7), 0x70002), arg0->m4->m10, 0);
                }
            }
            addOwnerSlotEntry(arg0, bounce, ang, 1);
            arg0->m68 += push.x;
            arg0->m6C += push.y;
            arg0->m70 += push.z;
            copyOrBuildMtx(0, &arg0->m68, arg0->m4->m14);
            transformAabbCorners(arg0, 0U);
            transformBoxAabb((u8 *) arg0 + 0x1A8, arg0->m4->m14, (u8 *) arg0 + 0x1C0, corners);
            arg1->mC = 0x13;
        }
    }
}
