typedef struct { f32 x, y, z; } Vec3f_80121F5C;
extern u8 spawnDebrisAtFixedPos[];
extern u8 isActorTargetValid[];
extern u8 predictActorXZ[];

/* Scans the 8-slot effect pool for an idle effect whose box overlaps the actor's hit box, marks it active, and returns it. Returns NULL if none overlaps. */
void *claimOverlappingEffect(void *slot, void *actor) {
    u16 slotIndex;
    void *effect;
    s32 boxIndex;
    void *actorPos;
    Vec3f_80121F5C *boxOffset;
    f32 halfWidth;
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
        actorPos = *(void **)((u8 *)actor + 4);
        boxOffset = &((Vec3f_80121F5C *)((u8 *)isActorTargetValid + 0x6C))[boxIndex];
        centerX = *(f32 *)((u8 *)actorPos + 0x44) + boxOffset->x;
        halfWidth = ((f32 *)((u8 *)predictActorXZ + 0xC))[boxIndex];
        aminx = centerX - halfWidth;
        amaxx = centerX + halfWidth;
        centerY = *(f32 *)((u8 *)actorPos + 0x48) + boxOffset->y;
        centerZ = *(f32 *)((u8 *)actorPos + 0x4C) + boxOffset->z;
        aminy = centerY - halfWidth;
        amaxy = centerY + halfWidth;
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
                    *(s32 *)((u8 *)effect + 0x1E8) = 1;
                    *(f32 *)((u8 *)effect + 0x70) = amaxz;
                    return effect;
                }
            }
        }
    }
    return NULL;
}
