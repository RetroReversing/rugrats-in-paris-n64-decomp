#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
f32 aimActorAtTarget(void *, void *);
s32 findPolyEdgeHit(void *, void *, void *, u32 *, u32 *);
void spawnObjSlotAlt(void *, f32, s32);
void vec3Normalize(void *, void *);
extern f32 sqrtf(f32);
void waitFrames(s32);
s32 setSfxVolumeByDistance(s32, void *, f32, f32);
extern u8 *gCurrentTask;
extern s32 gSpriteSequenceFlags;
extern u8 *gLinkedPair[];

void func_80126C58(void) {
    f32 hit[3];
    f32 d1[3];
    f32 d2[3];
    f32 n1[3];
    f32 n2[3];
    u32 e0, e1;
    f32 s, t, ang;
    u8 *self;
    u8 *other;
    void *pos;
    s32 i;

    self = **(u8 ***)(gCurrentTask + 0x24);
    while (gSpriteSequenceFlags & 0x100) {
        waitFrames(1);
    }
    pos = self + 0x68;
    while (1) {
        waitFrames(1);
        for (i = 0; i < 2; i++) {
            other = gLinkedPair[i];
            if (other == NULL) continue;
            if (!(findPolyEdgeHit(other, self, hit, &e0, &e1) & 0xFF)) continue;
            d1[0] = *(f32 *)(self + 0x68) - *(f32 *)(other + 0x68);
            d1[1] = 0;
            d1[2] = *(f32 *)(self + 0x70) - *(f32 *)(other + 0x70);
            vec3Normalize(d1, n1);
            t = *(f32 *)(other + 0xA0) * *(f32 *)(other + 0xA0) + *(f32 *)(other + 0xA8) * *(f32 *)(other + 0xA8);
            t = sqrtf(t) * 4.0f;
            d2[0] = hit[0] - *(f32 *)(self + 0x68);
            d2[1] = 0;
            d2[2] = hit[2] - *(f32 *)(self + 0x70);
            vec3Normalize(d2, n2);
            s = *(f32 *)(self + 0xA0) * *(f32 *)(self + 0xA0) + *(f32 *)(self + 0xA8) * *(f32 *)(self + 0xA8);
            s = sqrtf(s) * 0.25f;
            *(f32 *)(other + 0xA0) += n2[0] * s;
            *(f32 *)(other + 0xA8) += n2[2] * s;
            *(f32 *)(self + 0xA0) += n1[0] * t;
            *(f32 *)(self + 0xA8) += n1[2] * t;
            setSfxVolumeByDistance(0x2F, pos, 256.0f, 5120.0f);
            ang = aimActorAtTarget(other, pos);
            while (ang > 3.1415925f) ang -= 6.283185f;
            while (ang <= -3.1415925f) ang += 6.283185f;
            if (ang < 0.0f) {
                if (ang > -0.34906584f) {
                    spawnObjSlotAlt(self, -270.0f, 1);
                } else {
                    spawnObjSlotAlt(self, -90.0f, 1);
                }
            } else {
                if (ang < 0.34906584f) {
                    spawnObjSlotAlt(self, 270.0f, 1);
                } else {
                    spawnObjSlotAlt(self, 90.0f, 1);
                }
            }
        }
    }
}

