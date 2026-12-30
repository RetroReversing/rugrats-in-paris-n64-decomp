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
extern u8 *gLinkedActors[];

/* Task loop for two linked actors: when one touches the other, the two exchange
 * a push along their contact normals, play the bump sound, and the actor turns away. */
void func_80126C58(void) {
    f32 edgeHitPoint[3];
    f32 partnerOffset[3];
    f32 hitOffset[3];
    f32 partnerNormal[3];
    f32 hitNormal[3];
    u32 edgeIdx0, edgeIdx1;
    f32 actorSpeed, partnerSpeed, hitAngle;
    u8 *actor;
    u8 *partner;
    void *sfxPos;
    s32 i;

    actor = **(u8 ***)(gCurrentTask + 0x24);
    while (gSpriteSequenceFlags & 0x100) {
        waitFrames(1);
    }
    sfxPos = actor + 0x68;
    while (1) {
        waitFrames(1);
        for (i = 0; i < 2; i++) {
            partner = gLinkedActors[i];
            if (partner == NULL) continue;
            if (!(findPolyEdgeHit(partner, actor, edgeHitPoint, &edgeIdx0, &edgeIdx1) & 0xFF)) continue;
            partnerOffset[0] = *(f32 *)(actor + 0x68) - *(f32 *)(partner + 0x68);
            partnerOffset[1] = 0;
            partnerOffset[2] = *(f32 *)(actor + 0x70) - *(f32 *)(partner + 0x70);
            vec3Normalize(partnerOffset, partnerNormal);
            partnerSpeed = *(f32 *)(partner + 0xA0) * *(f32 *)(partner + 0xA0) + *(f32 *)(partner + 0xA8) * *(f32 *)(partner + 0xA8);
            partnerSpeed = sqrtf(partnerSpeed) * 4.0f;
            hitOffset[0] = edgeHitPoint[0] - *(f32 *)(actor + 0x68);
            hitOffset[1] = 0;
            hitOffset[2] = edgeHitPoint[2] - *(f32 *)(actor + 0x70);
            vec3Normalize(hitOffset, hitNormal);
            actorSpeed = *(f32 *)(actor + 0xA0) * *(f32 *)(actor + 0xA0) + *(f32 *)(actor + 0xA8) * *(f32 *)(actor + 0xA8);
            actorSpeed = sqrtf(actorSpeed) * 0.25f;
            *(f32 *)(partner + 0xA0) += hitNormal[0] * actorSpeed;
            *(f32 *)(partner + 0xA8) += hitNormal[2] * actorSpeed;
            *(f32 *)(actor + 0xA0) += partnerNormal[0] * partnerSpeed;
            *(f32 *)(actor + 0xA8) += partnerNormal[2] * partnerSpeed;
            setSfxVolumeByDistance(0x2F, sfxPos, 256.0f, 5120.0f);
            hitAngle = aimActorAtTarget(partner, sfxPos);
            while (hitAngle > 3.1415925f) hitAngle -= 6.283185f;
            while (hitAngle <= -3.1415925f) hitAngle += 6.283185f;
            if (hitAngle < 0.0f) {
                if (hitAngle > -0.34906584f) {
                    spawnObjSlotAlt(actor, -270.0f, 1);
                } else {
                    spawnObjSlotAlt(actor, -90.0f, 1);
                }
            } else {
                if (hitAngle < 0.34906584f) {
                    spawnObjSlotAlt(actor, 270.0f, 1);
                } else {
                    spawnObjSlotAlt(actor, 90.0f, 1);
                }
            }
        }
    }
}

