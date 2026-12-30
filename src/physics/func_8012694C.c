#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { f32 m[16]; } Mtx64;
typedef struct { f32 x, y, z; } V3;
extern Mtx64 D_801279D8;
void clearTrackUnk14();
void scaleObjectAxes();
f64 libmAcos(f64);
void transformAabbCorners();
void collectOverlapSlots();
s32 setSfxVolumeByDistance(s32, void *, f32, f32);
void transformBoxAabb();
void segmentHitsEntity();
void addOwnerSlotEntry(void *, f32, f32, s32);
void applyEntityTracks();
void integrateObjMotion();
void copyOrBuildMtx();
void multiplyMtx4();

/* Same as bounceActorOnHit, but for an actor that is drawn relative to its parent: it rebuilds the matrix through the parent when useParentMtx is 1 and plays the bump sound. */ /* Same as bounceActorOnHit, but for an actor that is drawn relative to its parent: it rebuilds the matrix through the parent when useParentMtx is 1 and plays the bump sound. */ void func_8012694C(u8 *actor, s32 *ctrl, s32 useParentMtx) {
    V3 hitPoint;
    V3 pushOut;
    char box[0x60];
    V3 hitNormal;
    Mtx64 baseMtx;
    Mtx64 parentMtx;
    s32 hitFlag;
    f32 dot, cross, c, ang, f;

    hitFlag = 0;
    baseMtx = D_801279D8;
    applyEntityTracks(actor);
    integrateObjMotion(actor);
    scaleObjectAxes(actor);
    clearTrackUnk14(actor);
    copyOrBuildMtx(0, actor + 0x68, *(s32 *)(actor + 4) + 0x14);
    if (useParentMtx == 1) {
        parentMtx = *(Mtx64 *)(*(s32 *)(actor + 4) + 0x14);
        multiplyMtx4(&baseMtx, &parentMtx, *(s32 *)(actor + 4) + 0x14);
    }
    transformAabbCorners(actor, 0);
    transformBoxAabb(actor + 0x1A8, *(s32 *)(actor + 4) + 0x14, actor + 0x1C0, box);
    collectOverlapSlots(actor, 0);
    segmentHitsEntity(actor, &hitFlag, &hitPoint, &hitNormal, &pushOut);
    if (hitFlag != 0) {
        setSfxVolumeByDistance(0x2E, actor + 0x68, 256.0f, 5120.0f);
        dot = *(f32 *)(actor + 0xA0) * hitNormal.x + *(f32 *)(actor + 0xA8) * hitNormal.z;
        if (dot < 0.0f) {
            f = *(f32 *)(actor + 0x180);
            dot = dot / f;
            ang = -dot * f;
            ang = ang * 1.75f;
            f = (f32) libmAcos((f64) dot);
            cross = *(f32 *)(actor + 0xA0) * hitNormal.z - hitNormal.x * *(f32 *)(actor + 0xA8);
            if (cross < 0.0f) {
                f = f + *(f32 *)(actor + 0x184);
            } else {
                f = *(f32 *)(actor + 0x184) - f;
            }
            addOwnerSlotEntry(actor, ang, f, 1);
            *(f32 *)(actor + 0x68) += pushOut.x;
            *(f32 *)(actor + 0x6C) += pushOut.y;
            *(f32 *)(actor + 0x70) += pushOut.z;
            copyOrBuildMtx(0, actor + 0x68, *(s32 *)(actor + 4) + 0x14);
            if (useParentMtx == 1) {
                parentMtx = *(Mtx64 *)(*(s32 *)(actor + 4) + 0x14);
                multiplyMtx4(&baseMtx, &parentMtx, *(s32 *)(actor + 4) + 0x14);
            }
            transformAabbCorners(actor, 0);
            transformBoxAabb(actor + 0x1A8, *(s32 *)(actor + 4) + 0x14, actor + 0x1C0, box);
            ctrl[3] = 0x13;
        }
    }
}

