typedef struct { f32 f[12]; } Box_80123130;
extern u8 spawnDebrisAtFixedPos[];
extern Box_80123130 updateVehicleSteer[];

/* Claims the first idle effect in the pool whose box overlaps the actor's steering box, marks it active with kind 2, and stops. */
void claimSteerOverlapEffect(void *slot, void *actor) {
    u16 slotIndex;
    void *effect;
    s32 boxIndex;
    void *actorPos;
    Box_80123130 *boxOffset;
    f32 centerX, centerY, centerZ;
    f32 effectX, effectY, effectZ;
    f32 aminx, amaxx, aminy, amaxy, aminz, amaxz;
    f32 bminx, bmaxx, bminy, bmaxy, bminz, bmaxz;

    for (slotIndex = 0; slotIndex < 8; slotIndex++) {
        effect = ((void **)((u8 *)spawnDebrisAtFixedPos + 0xC0))[slotIndex];
        if (effect == NULL) continue;
        if (*(s32 *)((u8 *)effect + 0x28) != 0) continue;
        if (*(f32 *)((u8 *)effect + 0xA8) > 0.0f) continue;
        boxIndex = *(s32 *)((u8 *)slot + 4);
        boxOffset = &updateVehicleSteer[boxIndex];
        actorPos = *(void **)((u8 *)actor + 4);
        aminx = *(f32 *)((u8 *)actorPos + 0x44) + boxOffset->f[0];
        amaxx = *(f32 *)((u8 *)actorPos + 0x44) + boxOffset->f[3];
        centerY = *(f32 *)((u8 *)actorPos + 0x48);
        aminy = centerY + boxOffset->f[1];
        centerZ = *(f32 *)((u8 *)actorPos + 0x4C) + boxOffset->f[2];
        amaxy = centerY + boxOffset->f[7];
        aminz = centerZ - 102.4f;
        amaxz = centerZ + 25.6f;
        effectX = *(f32 *)((u8 *)effect + 0x68);
        bminx = effectX - 25.6f;
        bmaxx = effectX + 25.6f;
        effectY = *(f32 *)((u8 *)effect + 0x6C);
        bminy = effectY - 25.6f;
        bmaxy = effectY + 25.6f;
        bminz = *(f32 *)((u8 *)effect + 0x70);
        bmaxz = bminz + 38.4f;
        if (!(bmaxx < aminx) & !(amaxx < bminx)) {
            if (!(bmaxy < aminy) & !(amaxy < bminy)) {
                if (!(bmaxz < aminz) & !(amaxz < bminz)) {
                    *(s32 *)((u8 *)effect + 0x28) = 1;
                    *(s32 *)((u8 *)effect + 0x1E8) = 2;
                    *(f32 *)((u8 *)effect + 0x70) = amaxz;
                    break;
                }
            }
        }
    }
}
