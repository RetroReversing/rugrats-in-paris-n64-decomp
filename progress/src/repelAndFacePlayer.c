typedef struct { f32 x, y, z; } Vec3f_1325FC;
typedef struct {
    u16 unk0;
    s16 state;
    u8 pad4[0x64];
    Vec3f_1325FC pos;
    u8 pad74[4];
    f32 yaw;
    u8 pad7C[0x24];
    f32 velX;
    f32 velY;
    f32 velZ;
} Actor_1325FC;

f32 aimActorAtTarget(Actor_1325FC *, Vec3f_1325FC *);
void setActorAnimation(Actor_1325FC *, s32, s32);
void vec3Normalize(Vec3f_1325FC *, Vec3f_1325FC *);
f32 vec3DistanceBetween(Vec3f_1325FC *, Vec3f_1325FC *);
extern Actor_1325FC *gPlayerActor;
extern struct {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
    u8 pad14[8];
    s32 unk1C;
} quadHitsEntity;

/* Keeps a nearby actor at least 51.2 units from the player, then turns the actor and the player to face each other. */ void repelAndFacePlayer(Actor_1325FC *arg0) {
    Vec3f_1325FC sp10;
    Vec3f_1325FC sp20;
    f32 turnAngle;
    f32 newYaw;
    Actor_1325FC *playerActor = gPlayerActor;

    if (arg0->state < 0x700) {
        if (vec3DistanceBetween(&arg0->pos, &playerActor->pos) > 51.2f) {
            return;
        }
        sp10.x = arg0->pos.x - playerActor->pos.x;
        sp10.y = 0.0f;
        sp10.z = arg0->pos.z - playerActor->pos.z;
        vec3Normalize(&sp10, &sp20);
        sp10.x = sp20.x * 51.2f;
        sp10.z = sp20.z * 51.2f;
        arg0->pos.x = playerActor->pos.x + sp10.x;
        arg0->pos.z = playerActor->pos.z + sp10.z;
        arg0->velX = 0.0f;
        arg0->velZ = 0.0f;
    }
    turnAngle = aimActorAtTarget(arg0, &playerActor->pos);
    while (turnAngle > 3.1415925f) {
        turnAngle -= 6.283185f;
    }
    while (turnAngle <= -3.1415925f) {
        turnAngle += 6.283185f;
    }
    newYaw = arg0->yaw + turnAngle;
    quadHitsEntity.unk1C = 1;
    arg0->yaw = newYaw;
    playerActor->yaw = newYaw;
    setActorAnimation(arg0, 0x800, 0);
    quadHitsEntity.unkC = 4.712389f;
    quadHitsEntity.unk10 = 576.0f;
}
