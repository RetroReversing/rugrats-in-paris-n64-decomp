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

void func_8012694C(u8 *arg0, s32 *arg1, s32 arg2) {
    V3 a;
    V3 b;
    char box[0x60];
    V3 hit;
    Mtx64 m1;
    Mtx64 m2;
    s32 hitFlag;
    f32 dot, cross, c, ang, f;

    hitFlag = 0;
    m1 = D_801279D8;
    applyEntityTracks(arg0);
    integrateObjMotion(arg0);
    scaleObjectAxes(arg0);
    clearTrackUnk14(arg0);
    copyOrBuildMtx(0, arg0 + 0x68, *(s32 *)(arg0 + 4) + 0x14);
    if (arg2 == 1) {
        m2 = *(Mtx64 *)(*(s32 *)(arg0 + 4) + 0x14);
        multiplyMtx4(&m1, &m2, *(s32 *)(arg0 + 4) + 0x14);
    }
    transformAabbCorners(arg0, 0);
    transformBoxAabb(arg0 + 0x1A8, *(s32 *)(arg0 + 4) + 0x14, arg0 + 0x1C0, box);
    collectOverlapSlots(arg0, 0);
    segmentHitsEntity(arg0, &hitFlag, &a, &hit, &b);
    if (hitFlag != 0) {
        setSfxVolumeByDistance(0x2E, arg0 + 0x68, 256.0f, 5120.0f);
        dot = *(f32 *)(arg0 + 0xA0) * hit.x + *(f32 *)(arg0 + 0xA8) * hit.z;
        if (dot < 0.0f) {
            f = *(f32 *)(arg0 + 0x180);
            dot = dot / f;
            ang = -dot * f;
            ang = ang * 1.75f;
            f = (f32) libmAcos((f64) dot);
            cross = *(f32 *)(arg0 + 0xA0) * hit.z - hit.x * *(f32 *)(arg0 + 0xA8);
            if (cross < 0.0f) {
                f = f + *(f32 *)(arg0 + 0x184);
            } else {
                f = *(f32 *)(arg0 + 0x184) - f;
            }
            addOwnerSlotEntry(arg0, ang, f, 1);
            *(f32 *)(arg0 + 0x68) += b.x;
            *(f32 *)(arg0 + 0x6C) += b.y;
            *(f32 *)(arg0 + 0x70) += b.z;
            copyOrBuildMtx(0, arg0 + 0x68, *(s32 *)(arg0 + 4) + 0x14);
            if (arg2 == 1) {
                m2 = *(Mtx64 *)(*(s32 *)(arg0 + 4) + 0x14);
                multiplyMtx4(&m1, &m2, *(s32 *)(arg0 + 4) + 0x14);
            }
            transformAabbCorners(arg0, 0);
            transformBoxAabb(arg0 + 0x1A8, *(s32 *)(arg0 + 4) + 0x14, arg0 + 0x1C0, box);
            arg1[3] = 0x13;
        }
    }
}

