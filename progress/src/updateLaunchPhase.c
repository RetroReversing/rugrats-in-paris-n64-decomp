float cosRad(float); /* matched callee */
float sinRad(float); /* matched callee */
extern s16 gPlayerInputActive;
extern s16 gLinkedOnGround;

typedef struct {
    u8 pad0[4];
    void *unk4;
    u8 pad8[0x18];
    s32 unk20;
    u8 pad24[0x54];
    f32 unk78;
    u8 pad7C[0x24];
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
} ActorArg0;

/* Steps the launch by the linked animation frame: starts the jump in the first phase, holds while the linked actor is on the ground, and returns 1 and cuts timer by 8 when the launch ends. */ s32 updateLaunchPhase(ActorArg0 *actor, s32 *timer) {
    f32 upSpeed;
    u16 frame;

    frame = *(u16 *)((s8 *)(*(void **)((s8 *)actor->unk4 + 0x10)) + 6);
    actor->unk20 = 0;
    if ((s16) frame < 2) {
        actor->unkA0 = (f32) (cosRad(actor->unk78) * 230.4f);
        upSpeed = sinRad(actor->unk78) * 230.4f;
        actor->unkA4 = 1356.8f;
        actor->unkA8 = upSpeed;
    } else if ((s16) frame < 0xB) {
        actor->unkA0 = 0.0f;
        actor->unkA8 = 0.0f;
        if (gLinkedOnGround != 0) {
            actor->unk20 = 1;
        }
    } else if ((s16) frame < 0x11) {
        if (gLinkedOnGround == 0) {
            *timer -= 8;
            return 1;
        }
        return 0;
    } else if ((s16) frame >= 0x11 && (s16) frame < 0x1D) {
        if (gPlayerInputActive != 0) {
            actor->unk20 = 1;
        } else {
            actor->unkA0 = 0.0f;
            actor->unkA8 = 0.0f;
            actor->unk20 = 0;
            *timer -= 8;
            return 1;
        }
    } else {
        actor->unk20 = 0;
    }
    return 0;
}
